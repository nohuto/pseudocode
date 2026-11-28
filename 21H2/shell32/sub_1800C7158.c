/*
 * XREFs of sub_1800C7158 @ 0x1800C7158
 * Callers:
 *     sub_1800C70F0 @ 0x1800C70F0 (sub_1800C70F0.c)
 *     sub_1804BC0DC @ 0x1804BC0DC (sub_1804BC0DC.c)
 * Callees:
 *     sub_1800AB754 @ 0x1800AB754 (sub_1800AB754.c)
 *     sub_1800C71F8 @ 0x1800C71F8 (sub_1800C71F8.c)
 *     sub_1800C7434 @ 0x1800C7434 (sub_1800C7434.c)
 *     sub_1800C8138 @ 0x1800C8138 (sub_1800C8138.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802DBC84 @ 0x1802DBC84 (sub_1802DBC84.c)
 */

__int64 __fastcall sub_1800C7158(LPCWSTR pszPath)
{
  int v2; // ebx
  __int64 v3; // rsi
  WCHAR pszPathIn[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = sub_1800C8138(pszPath, pszPathIn);
  if ( v2 >= 0 )
  {
    v3 = (unsigned int)sub_1800AB754(pszPath);
    v2 = sub_1800C7434(pszPath, pszPathIn, v3);
    if ( (unsigned int)(v2 + 2147024894) <= 1 )
      v2 = sub_1802DBC84(pszPathIn);
    if ( v2 >= 0 )
      sub_1800C71F8(pszPathIn);
  }
  return (unsigned int)v2;
}
