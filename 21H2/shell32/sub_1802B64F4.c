/*
 * XREFs of sub_1802B64F4 @ 0x1802B64F4
 * Callers:
 *     sub_1802B6404 @ 0x1802B6404 (sub_1802B6404.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1802B64F4(_QWORD *a1)
{
  a1[5] = 1LL;
  *a1 = off_1805DA320;
  a1[1] = off_1805DA288;
  a1[2] = off_1805DA378;
  a1[3] = off_1805DA358;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *a1 = off_1805DA398;
  a1[1] = off_1805DA3D0;
  a1[2] = off_1805DA378;
  a1[3] = off_1805DA468;
  a1[6] = 0LL;
  a1[8] = 0LL;
  a1[9] = 0LL;
  a1[10] = 0LL;
  a1[11] = 0LL;
  return a1;
}
