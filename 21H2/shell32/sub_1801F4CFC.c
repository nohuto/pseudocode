/*
 * XREFs of sub_1801F4CFC @ 0x1801F4CFC
 * Callers:
 *     sub_1801EC6D8 @ 0x1801EC6D8 (sub_1801EC6D8.c)
 *     sub_1801ED9F0 @ 0x1801ED9F0 (sub_1801ED9F0.c)
 *     sub_1801F4C5C @ 0x1801F4C5C (sub_1801F4C5C.c)
 *     sub_1801F5C98 @ 0x1801F5C98 (sub_1801F5C98.c)
 *     sub_1801F6488 @ 0x1801F6488 (sub_1801F6488.c)
 *     sub_1801F7A8C @ 0x1801F7A8C (sub_1801F7A8C.c)
 *     sub_1801FA9D8 @ 0x1801FA9D8 (sub_1801FA9D8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F4DD4 @ 0x1801F4DD4 (sub_1801F4DD4.c)
 */

__int64 __fastcall sub_1801F4CFC(__int64 a1, HKEY *a2, int a3)
{
  signed int v5; // ecx
  LSTATUS Key; // eax
  HKEY phkResult[2]; // [rsp+50h] [rbp-238h] BYREF
  WCHAR SubKey[264]; // [rsp+60h] [rbp-228h] BYREF

  v5 = sub_1801F4DD4(a1, SubKey);
  if ( v5 >= 0 )
  {
    if ( a3 )
      Key = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Fu, 0LL, phkResult, 0LL);
    else
      Key = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, phkResult);
    v5 = Key;
    if ( Key > 0 )
      v5 = (unsigned __int16)Key | 0x80070000;
    if ( v5 >= 0 )
      *a2 = phkResult[0];
  }
  return (unsigned int)v5;
}
