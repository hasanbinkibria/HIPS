int validateUser(char *username, char *password) {
    FILE *file = fopen("users.txt", "r");
    if (file == NULL) {
        printf("Error opening file.\n");
        return 0;
    }

    char line[50];
    int ValidateComplete = 0;

    while (fgets(line, sizeof(line), file) != NULL) {
        char hips_userdb[50];
        char hips_passdb[50];

        if (sscanf(line, "%s %s", hips_userdb, hips_passdb) == 2) {
            if (strcmp(username, hips_userdb) == 0 && strcmp(password, hips_passdb) == 0) {
                ValidateComplete = 1;
                break;
            }
        }
    }

    fclose(file);
    return ValidateComplete;
}

