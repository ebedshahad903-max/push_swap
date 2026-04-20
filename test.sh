#!/bin/bash

# Color Definitions
DEF_COLOR='\033[0;39m'
RED='\033[1;91m'
GREEN='\033[1;92m'
YELLOW='\033[0;93m'
BLUE='\033[0;94m'
CYAN='\033[0;96m'

# Header
printf ${BLUE}"\n-------------------------------------------------------------\n"${DEF_COLOR}
printf ${YELLOW}"\n\t\tTEST CREATED BY: "${DEF_COLOR}
printf ${CYAN}"GEMARTIN (Modified for Standalone)\t\n"${DEF_COLOR}
printf ${BLUE}"\n-------------------------------------------------------------\n"${DEF_COLOR}

# Cleanup previous traces
rm -rf traces.txt test_check.txt

# --- Verification ---
FILE="./push_swap"
CHECKER="./checker_linux" # Change this to ./checker_Mac or ./checker if needed

if [ ! -f "$FILE" ]; then
    printf "${RED}ERROR: push_swap executable not found!${DEF_COLOR}\n"
    exit 1
fi

# --- Helper Function for Error Testing ---
test_error() {
    local test_num=$1
    local args=$2
    ./push_swap $args > /dev/null 2> test_check.txt
    if [ -s "test_check.txt" ] && grep -q "Error" test_check.txt; then
        printf "${GREEN}$test_num.[OK] (Input: \"$args\" caught)${DEF_COLOR}\n"
    else
        printf "${RED}$test_num.[KO] (Input: \"$args\" failed)${DEF_COLOR}\n"
    fi
    rm -rf test_check.txt
}

# --- Execution Modes ---

# Mode: -v (Randomized benchmark)
if [ "$1" == "-v" ]; then
    if [ -z "$2" ]; then n=500; else n=$2; fi
    if [ ! -f "$CHECKER" ]; then printf "${RED}Checker not found at $CHECKER${DEF_COLOR}\n"; exit 1; fi
    
    ARG=$(seq -1000 1000 | shuf -n $n | tr '\n' ' ')
    printf "${CYAN}Running $n random numbers...${DEF_COLOR}\n"
    RES=$(./push_swap $ARG | $CHECKER $ARG)
    COUNT=$(./push_swap $ARG | wc -l)
    printf "Result: ${YELLOW}$RES${DEF_COLOR}\n"
    printf "Instructions: ${YELLOW}$COUNT${DEF_COLOR}\n"
    exit 0
fi

# Mode: -v2 (Specific string)
if [ "$1" == "-v2" ]; then
    ARG=$2
    ./push_swap $ARG | $CHECKER $ARG
    exit 0
fi

# Default Mode: Error Handling Tests
printf ${BLUE}"\n-------------------------------------------------------------\n"${DEF_COLOR}
printf ${BLUE}"\n\t\t\tCONTROL ERRORS\t\n"${DEF_COLOR}
printf ${BLUE}"\n-------------------------------------------------------------\n\n"${DEF_COLOR}

test_error "1" "a"
test_error "2" "111a11"
test_error "3" "hello world"
test_error "4" "\"\""
test_error "5" "0 0"
test_error "6" "2147483648" # Over INT_MAX
test_error "7" "-2147483649" # Under INT_MIN

printf "\n${CYAN}Done.${DEF_COLOR}\n"