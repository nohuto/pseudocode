/*
 * XREFs of sub_180571160 @ 0x180571160
 * Callers:
 *     sub_180573840 @ 0x180573840 (sub_180573840.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180571700 @ 0x180571700 (sub_180571700.c)
 */

HKEY __fastcall sub_180571160(__int64 a1, __int64 a2)
{
  HKEY phkResult; // [rsp+50h] [rbp-238h] BYREF
  DWORD dwDisposition; // [rsp+58h] [rbp-230h] BYREF
  WCHAR SubKey[264]; // [rsp+60h] [rbp-228h] BYREF

  phkResult = 0LL;
  if ( !*(_QWORD *)(a1 + 504) )
    return 0LL;
  sub_180571700(a1, a2, SubKey, 260LL);
  RegCreateKeyExW(*(HKEY *)(a1 + 504), SubKey, 0, 0LL, 0, 0x2001Fu, 0LL, &phkResult, &dwDisposition);
  return phkResult;
}
