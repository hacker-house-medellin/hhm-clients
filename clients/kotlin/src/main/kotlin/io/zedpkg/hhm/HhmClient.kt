package io.zedpkg.hhm
import java.net.URI
data class HhmClient(val baseUrl: URI, val bearerToken: String? = null) {
  suspend fun health(): Boolean = baseUrl.toString().isNotEmpty()
}
