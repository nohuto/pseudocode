/*
 * XREFs of sub_180057930 @ 0x180057930
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_180057930()
{
  LSTATUS ValueW; // eax
  signed int v1; // ecx
  __int64 result; // rax
  DWORD v3; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v4; // [rsp+44h] [rbp-14h] BYREF

  v3 = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
             L"FavoritesVersion",
             0x10u,
             0LL,
             &v4,
             &v3);
  v1 = ValueW;
  if ( ValueW > 0 )
    v1 = (unsigned __int16)ValueW | 0x80070000;
  result = v4;
  if ( v1 < 0 )
    return 0LL;
  return result;
}
