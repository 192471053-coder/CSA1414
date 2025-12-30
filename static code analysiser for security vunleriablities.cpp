#include <stdio.h>
#include <string.h>

/*
--------------------------------------------------------
STATIC CODE ANALYZER FOR SECURITY VULNERABILITIES
--------------------------------------------------------
• Language        : C
• Analysis Type   : Static (No Execution)
• Input           : Source Code (Line by Line)
• Output          : Security Vulnerability Report
--------------------------------------------------------
*/

/* Maximum limits */
#define MAX_LINES 1000
#define MAX_LENGTH 300

/* Structure to store vulnerability information */
struct Vulnerability {
    int line_number;
    char description[100];
    char code_snippet[200];
};

/* Function Prototypes */
int readSourceCode(char source[MAX_LINES][MAX_LENGTH]);
int analyzeCode(char source[MAX_LINES][MAX_LENGTH], int lines,
                struct Vulnerability report[]);
void printReport(struct Vulnerability report[], int count);

/* ---------------------------------------------------- */
/* MAIN FUNCTION                                        */
/* ---------------------------------------------------- */
int main() {

    char source[MAX_LINES][MAX_LENGTH];
    struct Vulnerability report[200];

    int totalLines;
    int totalIssues;

    printf("============================================\n");
    printf("     STATIC CODE ANALYZER (SECURITY)         \n");
    printf("============================================\n");
    printf("Enter your source code below.\n");
    printf("Type 'END' on a new line to finish input.\n\n");

    /* Read input source code */
    totalLines = readSourceCode(source);

    /* Analyze the code */
    totalIssues = analyzeCode(source, totalLines, report);

    /* Print analysis report */
    printReport(report, totalIssues);

    return 0;
}

/* ---------------------------------------------------- */
/* FUNCTION: READ SOURCE CODE                            */
/* Reads code line-by-line until "END" is entered       */
/* ---------------------------------------------------- */
int readSourceCode(char source[MAX_LINES][MAX_LENGTH]) {

    int count = 0;

    while (count < MAX_LINES) {

        fgets(source[count], MAX_LENGTH, stdin);

        /* Stop reading when END is entered */
        if (strncmp(source[count], "END", 3) == 0) {
            break;
        }

        count++;
    }

    return count;
}

/* ---------------------------------------------------- */
/* FUNCTION: ANALYZE CODE                                */
/* Scans each line for insecure patterns                */
/* ---------------------------------------------------- */
int analyzeCode(char source[MAX_LINES][MAX_LENGTH], int lines,
                struct Vulnerability report[]) {

    int i;
    int issueCount = 0;

    for (i = 0; i < lines; i++) {

        /* Buffer Overflow Vulnerabilities */
        if (strstr(source[i], "gets(")) {
            report[issueCount].line_number = i + 1;
            strcpy(report[issueCount].description,
                   "Buffer Overflow: gets() is unsafe");
            strcpy(report[issueCount].code_snippet, source[i]);
            issueCount++;
        }

        if (strstr(source[i], "strcpy(")) {
            report[issueCount].line_number = i + 1;
            strcpy(report[issueCount].description,
                   "Buffer Overflow: strcpy() may overflow buffer");
            strcpy(report[issueCount].code_snippet, source[i]);
            issueCount++;
        }

        /* Unsafe Input Handling */
        if (strstr(source[i], "scanf(\"%s\"")) {
            report[issueCount].line_number = i + 1;
            strcpy(report[issueCount].description,
                   "Unsafe Input: scanf(%s) has no bounds checking");
            strcpy(report[issueCount].code_snippet, source[i]);
            issueCount++;
        }

        /* Command Injection */
        if (strstr(source[i], "system(")) {
            report[issueCount].line_number = i + 1;
            strcpy(report[issueCount].description,
                   "Command Injection: system() executes OS commands");
            strcpy(report[issueCount].code_snippet, source[i]);
            issueCount++;
        }

        /* Hardcoded Credentials */
        if (strstr(source[i], "password =")) {
            report[issueCount].line_number = i + 1;
            strcpy(report[issueCount].description,
                   "Hardcoded Credential: password stored in code");
            strcpy(report[issueCount].code_snippet, source[i]);
            issueCount++;
        }

        /* Insecure Functions */
        if (strstr(source[i], "eval(")) {
            report[issueCount].line_number = i + 1;
            strcpy(report[issueCount].description,
                   "Insecure Function: eval() allows code execution");
            strcpy(report[issueCount].code_snippet, source[i]);
            issueCount++;
        }
    }

    return issueCount;
}

/* ---------------------------------------------------- */
/* FUNCTION: PRINT REPORT                                */
/* Displays all detected vulnerabilities                */
/* ---------------------------------------------------- */
void printReport(struct Vulnerability report[], int count) {

    int i;

    printf("\n============================================\n");
    printf("         STATIC ANALYSIS REPORT              \n");
    printf("============================================\n");

    if (count == 0) {
        printf("? No security vulnerabilities detected.\n");
        return;
    }

    for (i = 0; i < count; i++) {
        printf("\nIssue %d\n", i + 1);
        printf("Line Number : %d\n", report[i].line_number);
        printf("Problem     : %s\n", report[i].description);
        printf("Code        : %s", report[i].code_snippet);
    }

    printf("\n--------------------------------------------\n");
    printf("Total Issues Detected: %d\n", count);
    printf("--------------------------------------------\n");
}

