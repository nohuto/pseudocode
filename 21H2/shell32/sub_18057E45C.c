/*
 * XREFs of sub_18057E45C @ 0x18057E45C
 * Callers:
 *     sub_18057E63C @ 0x18057E63C (sub_18057E63C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18057E558 @ 0x18057E558 (sub_18057E558.c)
 *     sub_18057E59C @ 0x18057E59C (sub_18057E59C.c)
 */

_QWORD *__fastcall sub_18057E45C(_QWORD *a1)
{
  __int64 v2; // rcx

  sub_18057E59C();
  sub_18057E558(a1 + 26);
  v2 = qword_180701B38;
  *a1 = &off_1805F5D48;
  a1[1] = off_1805F5DA0;
  a1[2] = off_1805F5F80;
  a1[3] = off_1805F5FF8;
  a1[4] = off_1805F58B0;
  a1[16] = off_1805F5FC0;
  a1[17] = off_1805F5E80;
  a1[18] = off_1805F5F30;
  a1[24] = off_1805F5CA0;
  a1[26] = off_1805F5AB0;
  a1[27] = off_1805F5C60;
  a1[28] = off_1805F5970;
  a1[29] = off_1805F5D10;
  a1[31] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
