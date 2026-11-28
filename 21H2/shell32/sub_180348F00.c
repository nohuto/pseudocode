/*
 * XREFs of sub_180348F00 @ 0x180348F00
 * Callers:
 *     sub_180468234 @ 0x180468234 (sub_180468234.c)
 * Callees:
 *     sub_180089544 @ 0x180089544 (sub_180089544.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

bool __fastcall sub_180348F00(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), int a2)
{
  char v3; // bl
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( (int)sub_180089544(a1, &v5) >= 0 )
    return (a2 & v5) == a2;
  return v3;
}
