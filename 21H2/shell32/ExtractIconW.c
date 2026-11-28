/*
 * XREFs of ExtractIconW @ 0x1801D6510
 * Callers:
 *     ExtractAssociatedIconW @ 0x1801D6330 (ExtractAssociatedIconW.c)
 *     ExtractIconA @ 0x1801D6400 (ExtractIconA.c)
 *     sub_18029A868 @ 0x18029A868 (sub_18029A868.c)
 *     sub_18029AA64 @ 0x18029AA64 (sub_18029AA64.c)
 *     sub_1804AF13C @ 0x1804AF13C (sub_1804AF13C.c)
 *     sub_18051C360 @ 0x18051C360 (sub_18051C360.c)
 *     sub_18051C6F4 @ 0x18051C6F4 (sub_18051C6F4.c)
 * Callees:
 *     sub_180042CC0 @ 0x180042CC0 (sub_180042CC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HICON __stdcall ExtractIconW(HINSTANCE hInst, LPCWSTR pszExeFileName, UINT nIconIndex)
{
  int SystemMetrics; // ebx
  unsigned int v7; // eax
  __int64 v8; // [rsp+50h] [rbp-18h] BYREF

  v8 = 0LL;
  if ( nIconIndex == -1 )
    return (HICON)(int)sub_180042CC0((char *)pszExeFileName, 0, 0, 0, 0LL, 0LL, 0, 0, 0);
  SystemMetrics = GetSystemMetrics(12);
  v7 = GetSystemMetrics(11);
  sub_180042CC0((char *)pszExeFileName, nIconIndex, v7, SystemMetrics, (HICON *)&v8, 0LL, 1u, 0, 0);
  return (HICON)v8;
}
