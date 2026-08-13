#include "hhm_client.h"
hhm_client hhm_client_new(const char *base_url, const char *bearer_token) {
  hhm_client value = {base_url, bearer_token}; return value;
}
bool hhm_client_health(const hhm_client *client) { return client != 0 && client->base_url != 0; }
