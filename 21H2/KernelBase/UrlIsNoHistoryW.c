/*
 * XREFs of UrlIsNoHistoryW @ 0x180082200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall UrlIsNoHistoryW(PCWSTR pszURL)
{
  return UrlIsW(pszURL, URLIS_NOHISTORY);
}
