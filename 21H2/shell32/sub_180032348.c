/*
 * XREFs of sub_180032348 @ 0x180032348
 * Callers:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180032348(HKEY a1)
{
  int v2; // eax
  signed int v3; // ebx
  int v5; // [rsp+40h] [rbp-18h] BYREF
  DWORD v6; // [rsp+44h] [rbp-14h] BYREF

  v5 = 1;
  v6 = 4;
  if ( !SHRegGetValueW(
          a1,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
          L"GlobalAssocChangedCounter",
          16,
          0LL,
          &v5,
          &v6) )
    ++v5;
  v2 = SHCORE_121(
         a1,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
         L"GlobalAssocChangedCounter",
         16LL,
         4,
         &v5,
         v6);
  v3 = v2;
  if ( v2 > 0 )
    v3 = (unsigned __int16)v2 | 0x80070000;
  if ( v3 >= 0 )
    SHCORE_131(52LL);
  return (unsigned int)v3;
}
