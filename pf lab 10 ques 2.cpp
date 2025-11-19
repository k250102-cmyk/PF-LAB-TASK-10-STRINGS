#include <stdio.h>
#include <string.h>

void extractDomain(const char *email);

int main() {
    char email[100];
    printf("Enter an email address: ");
    fgets(email, sizeof(email), stdin);
    email[strcspn(email, "\n")] = 0; // Remove newline

    printf("Email: %s\n", email);
    extractDomain(email);
    return 0;
}

void extractDomain(const char *email) {
    const char *atSymbol = strchr(email, '@');
    if (atSymbol == NULL) {
        printf("Invalid email address. No '@' found.\n");
        return;
    }

    // The domain is everything after '@'
    const char *domain = atSymbol + 1;
    printf("Domain: %s\n", domain);
}


