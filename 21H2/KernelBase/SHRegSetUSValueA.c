/*
 * XREFs of SHRegSetUSValueA @ 0x1800FCC00
 * Callers:
 *     <none>
 * Callees:
 *     SHRegCloseUSKey @ 0x180032A60 (SHRegCloseUSKey.c)
 *     SHRegCreateUSKeyA @ 0x1800E7670 (SHRegCreateUSKeyA.c)
 *     SHRegWriteUSValueA @ 0x1800FCC90 (SHRegWriteUSValueA.c)
 */

LSTATUS __stdcall SHRegSetUSValueA(
        LPCSTR pszSubKey,
        LPCSTR pszValue,
        DWORD dwType,
        const void *pvData,
        DWORD cbData,
        DWORD dwFlags)
{
  LSTATUS v9; // ebx
  HUSKEY hUSKey; // [rsp+30h] [rbp-18h] BYREF

  v9 = SHRegCreateUSKeyA(pszSubKey, 3u, 0LL, &hUSKey, dwFlags);
  if ( !v9 )
  {
    v9 = SHRegWriteUSValueA(hUSKey, pszValue, dwType, pvData, cbData, dwFlags);
    SHRegCloseUSKey(hUSKey);
  }
  return v9;
}
