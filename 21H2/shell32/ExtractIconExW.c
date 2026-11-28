/*
 * XREFs of ExtractIconExW @ 0x180042B40
 * Callers:
 *     ExtractIconExA @ 0x1801D6490 (ExtractIconExA.c)
 *     sub_1801D9740 @ 0x1801D9740 (sub_1801D9740.c)
 *     sub_18037B354 @ 0x18037B354 (sub_18037B354.c)
 *     sub_1803C8F24 @ 0x1803C8F24 (sub_1803C8F24.c)
 *     sub_1804FF2A8 @ 0x1804FF2A8 (sub_1804FF2A8.c)
 *     sub_1804FF9AC @ 0x1804FF9AC (sub_1804FF9AC.c)
 * Callees:
 *     sub_180042CC0 @ 0x180042CC0 (sub_180042CC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

UINT __stdcall ExtractIconExW(LPCWSTR lpszFile, int nIconIndex, HICON *phiconLarge, HICON *phiconSmall, UINT nIcons)
{
  UINT result; // eax
  HICON *v9; // rax
  __int64 v10; // r8
  __int64 v11[2]; // [rsp+50h] [rbp-68h] BYREF

  result = 0;
  if ( nIconIndex != -1 )
  {
    if ( phiconLarge )
    {
      if ( phiconSmall && nIcons == 1 )
      {
        *(_OWORD *)v11 = 0LL;
        GetSystemMetrics(50);
        GetSystemMetrics(49);
        GetSystemMetrics(12);
        GetSystemMetrics(11);
        result = sub_180042CC0(lpszFile, (__int64)v11, 0LL, 2u, 0, 0);
        *phiconLarge = (HICON)v11[0];
        *phiconSmall = (HICON)v11[1];
        return result;
      }
      GetSystemMetrics(12);
      GetSystemMetrics(11);
      result = sub_180042CC0(lpszFile, (__int64)phiconLarge, 0LL, nIcons, 0, 0);
      goto LABEL_8;
    }
    if ( phiconSmall )
    {
LABEL_8:
      if ( phiconSmall )
      {
        GetSystemMetrics(50);
        GetSystemMetrics(49);
        return sub_180042CC0(lpszFile, (__int64)phiconSmall, 0LL, nIcons, 0, 0);
      }
      return result;
    }
  }
  if ( nIcons )
  {
    v9 = phiconSmall;
    v10 = nIcons;
    do
    {
      if ( phiconLarge )
        *(HICON *)((char *)v9 + (char *)phiconLarge - (char *)phiconSmall) = 0LL;
      if ( phiconSmall )
        *v9 = 0LL;
      ++v9;
      --v10;
    }
    while ( v10 );
  }
  return PrivateExtractIconsW(lpszFile, 0, 0, 0, 0LL, 0LL, 0, 0);
}
