 char* lexSmallest(char* s) {
    int n = strlen(s);
    char* best = (char*)malloc((n + 1) * sizeof(char));
    strcpy(best, s);

    for (int k = 1; k <= n; k++) {
        char temp[n + 1];

        // Reverse first k characters
        strcpy(temp, s);
        for (int i = 0, j = k - 1; i < j; i++, j--) {
            char t = temp[i];
            temp[i] = temp[j];
            temp[j] = t;
        }
        if (strcmp(temp, best) < 0)
            strcpy(best, temp);

        // Reverse last k characters
        strcpy(temp, s);
        for (int i = n - k, j = n - 1; i < j; i++, j--) {
            char t = temp[i];
            temp[i] = temp[j];
            temp[j] = t;
        }
        if (strcmp(temp, best) < 0)
            strcpy(best, temp);
    }

    return best;
       
    
}