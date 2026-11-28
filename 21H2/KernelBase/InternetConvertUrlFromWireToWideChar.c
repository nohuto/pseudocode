/*
 * XREFs of InternetConvertUrlFromWireToWideChar @ 0x180083300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall InternetConvertUrlFromWireToWideChar(
        PCSTR pcszUrl,
        DWORD cchUrl,
        PCWSTR pcwszBaseUrl,
        DWORD dwCodePageHost,
        DWORD dwCodePagePath,
        BOOL fEncodePathExtra,
        DWORD dwCodePageExtra,
        PWSTR *ppwszConvertedUrl)
{
  *ppwszConvertedUrl = 0LL;
  return 127;
}
