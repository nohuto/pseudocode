/*
 * XREFs of sub_180201724 @ 0x180201724
 * Callers:
 *     sub_180203FC0 @ 0x180203FC0 (sub_180203FC0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180201670 @ 0x180201670 (sub_180201670.c)
 */

bool __fastcall sub_180201724(__int64 (__fastcall ****a1)(_QWORD, void *, __int64), __int64 a2)
{
  int v2; // eax
  char v3; // cl
  _BYTE v5[8]; // [rsp+20h] [rbp-18h] BYREF

  v2 = sub_180201670(a1, a2, (__int64)v5);
  v3 = 0;
  if ( v2 >= 0 )
    return v5[0] != 0;
  return v3;
}
