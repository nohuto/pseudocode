/*
 * XREFs of sub_18050A82C @ 0x18050A82C
 * Callers:
 *     sub_18050D2E4 @ 0x18050D2E4 (sub_18050D2E4.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_18050A6FC @ 0x18050A6FC (sub_18050A6FC.c)
 *     sub_18050A910 @ 0x18050A910 (sub_18050A910.c)
 */

__int64 __fastcall sub_18050A82C(PCWSTR pszMore, LPWSTR lpBuffer, int a3)
{
  size_t v3; // rsi
  unsigned int v6; // ebx

  v3 = a3;
  v6 = 0;
  if ( !*pszMore || StrChrW_0(pszMore, 0x5Cu) || StrChrW_0(pszMore, 0x3Au) )
  {
    if ( (int)sub_180092E30(lpBuffer, v3, (__int64)pszMore) >= 0 )
      return 1;
  }
  else if ( (unsigned int)sub_18050A910(pszMore) )
  {
    if ( !GetWindowsDirectoryW(lpBuffer, v3) )
      return PathCchAppend(lpBuffer, v3, pszMore) >= 0;
  }
  else
  {
    v6 = sub_18050A6FC(lpBuffer, v3);
    if ( v6 )
      return PathCchAppend(lpBuffer, v3, pszMore) >= 0;
  }
  return v6;
}
