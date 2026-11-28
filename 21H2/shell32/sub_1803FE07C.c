/*
 * XREFs of sub_1803FE07C @ 0x1803FE07C
 * Callers:
 *     sub_1803FD0E0 @ 0x1803FD0E0 (sub_1803FD0E0.c)
 *     sub_1803FD190 @ 0x1803FD190 (sub_1803FD190.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1803FE07C(_QWORD *a1)
{
  a1[3] = 1LL;
  *a1 = off_1805E5D90;
  a1[1] = off_1805E5DD0;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *a1 = off_1805E5CF0;
  a1[1] = off_1805E5D30;
  a1[4] = 0LL;
  return a1;
}
