/*
 * XREFs of sub_1802067D4 @ 0x1802067D4
 * Callers:
 *     sub_1800E8A58 @ 0x1800E8A58 (sub_1800E8A58.c)
 * Callees:
 *     sub_1800AD050 @ 0x1800AD050 (sub_1800AD050.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

_BYTE *__fastcall sub_1802067D4(_BYTE *a1)
{
  _BYTE *result; // rax
  UUID v3; // [rsp+20h] [rbp-38h] BYREF
  UUID Uuid; // [rsp+30h] [rbp-28h] BYREF

  a1[130] = -127;
  Uuid = 0LL;
  UuidCreate(&Uuid);
  v3 = Uuid;
  a1[129] = 23;
  *((_QWORD *)a1 + 17) = 0x1900000000LL;
  memset(a1, 0, 0x81uLL);
  sub_1800AD050((unsigned __int8 *)&v3, 0x10uLL, (__int64)a1);
  result = a1;
  *((_WORD *)a1 + 11) = 46;
  return result;
}
