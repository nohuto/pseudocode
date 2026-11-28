/*
 * XREFs of sub_1804BEAC8 @ 0x1804BEAC8
 * Callers:
 *     sub_1804BEE54 @ 0x1804BEE54 (sub_1804BEE54.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1804BEAC8(_QWORD *a1)
{
  a1[3] = 0LL;
  *a1 = off_1805F0050;
  a1[13] = 1LL;
  a1[1] = off_1805F0028;
  a1[4] = off_1805F0008;
  a1[5] = off_1805EFFA0;
  a1[6] = off_1805EFF50;
  a1[7] = off_1805EFF30;
  a1[8] = off_1805EFEE0;
  a1[9] = off_1805EFE98;
  a1[10] = off_1805F00B0;
  a1[11] = off_1805F0088;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  return a1;
}
