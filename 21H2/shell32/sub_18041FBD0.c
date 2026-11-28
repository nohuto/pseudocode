/*
 * XREFs of sub_18041FBD0 @ 0x18041FBD0
 * Callers:
 *     sub_18041F4B8 @ 0x18041F4B8 (sub_18041F4B8.c)
 *     sub_18041FCC4 @ 0x18041FCC4 (sub_18041FCC4.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall sub_18041FBD0(__int64 a1, const WCHAR *a2, HKEY *phkResult)
{
  LSTATUS result; // eax

  *phkResult = 0LL;
  if ( a2 )
    result = RegOpenKeyExW(HKEY_USERS, a2, 0, 0x20019u, phkResult);
  else
    result = RegOpenCurrentUser(0x20019u, phkResult);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
