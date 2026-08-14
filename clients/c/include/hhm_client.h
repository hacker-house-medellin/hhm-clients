#ifndef HHM_CLIENT_H
#define HHM_CLIENT_H
#include <stdbool.h>
typedef struct { const char *base_url; const char *bearer_token; } hhm_client;
hhm_client hhm_client_new(const char *base_url, const char *bearer_token);
bool hhm_client_health(const hhm_client *client);
#endif
