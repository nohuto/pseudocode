/*
 * XREFs of sub_1800FE9FC @ 0x1800FE9FC
 * Callers:
 *     sub_1800FE990 @ 0x1800FE990 (sub_1800FE990.c)
 *     sub_1801EC594 @ 0x1801EC594 (sub_1801EC594.c)
 *     sub_1801F9738 @ 0x1801F9738 (sub_1801F9738.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800FE9FC(const WCHAR *a1, HKEY *a2, int a3)
{
  const WCHAR *FileNameW; // rax
  int v6; // ecx
  LSTATUS Key; // eax
  HKEY phkResult[2]; // [rsp+50h] [rbp-238h] BYREF
  WCHAR pszPathOut[264]; // [rsp+60h] [rbp-228h] BYREF

  FileNameW = PathFindFileNameW(a1);
  v6 = PathCchCombine(
         pszPathOut,
         0x104uLL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
         FileNameW);
  if ( v6 >= 0 )
  {
    if ( a3 )
      Key = RegCreateKeyExW(HKEY_CURRENT_USER, pszPathOut, 0, 0LL, 0, 0x2001Fu, 0LL, phkResult, 0LL);
    else
      Key = RegOpenKeyExW(HKEY_CURRENT_USER, pszPathOut, 0, 0x20019u, phkResult);
    v6 = Key;
    if ( Key > 0 )
      v6 = (unsigned __int16)Key | 0x80070000;
    if ( v6 >= 0 )
      *a2 = phkResult[0];
  }
  return (unsigned int)v6;
}
