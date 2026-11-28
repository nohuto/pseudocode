/*
 * XREFs of sub_1803FDA54 @ 0x1803FDA54
 * Callers:
 *     sub_1803FDB34 @ 0x1803FDB34 (sub_1803FDB34.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1803FDA54(_QWORD *a1)
{
  a1[16] = 0LL;
  *a1 = off_1805E6830;
  a1[18] = 1LL;
  a1[1] = off_1805E6868;
  a1[2] = off_1805E6890;
  a1[3] = off_1805E68B0;
  a1[4] = off_1805E6658;
  a1[5] = off_1805E66A8;
  a1[6] = off_1805E66E8;
  a1[7] = off_1805E6730;
  a1[8] = off_1805E6578;
  a1[9] = off_1805E65B8;
  a1[10] = off_1805E65F8;
  a1[11] = off_1805E6638;
  a1[12] = off_1805E6760;
  a1[14] = off_1805E6788;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  return a1;
}
