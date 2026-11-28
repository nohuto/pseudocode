/*
 * XREFs of sub_1803FD968 @ 0x1803FD968
 * Callers:
 *     sub_1803FDC70 @ 0x1803FDC70 (sub_1803FDC70.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1803FD968(_QWORD *a1)
{
  a1[16] = 0LL;
  *a1 = &off_1805E62F8;
  a1[20] = 1LL;
  a1[1] = off_1805E6380;
  a1[2] = off_1805E6468;
  a1[3] = off_1805E64A8;
  a1[4] = off_1805E64E0;
  a1[5] = off_1805E6530;
  a1[6] = off_1805E63A0;
  a1[7] = off_1805E63E0;
  a1[8] = off_1805E6420;
  a1[9] = off_1805E6448;
  a1[10] = off_1805E61F8;
  a1[11] = off_1805E6258;
  a1[12] = off_1805E6298;
  a1[13] = off_1805E62D0;
  a1[14] = off_1805E6118;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  return a1;
}
