/*
 * XREFs of sub_180409190 @ 0x180409190
 * Callers:
 *     sub_180408C78 @ 0x180408C78 (sub_180408C78.c)
 * Callees:
 *     sub_1800AD340 @ 0x1800AD340 (sub_1800AD340.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_180409190(_QWORD *a1)
{
  _QWORD *v2; // rdi

  v2 = a1 + 2;
  sub_1800AD340(a1 + 2);
  a1[7] = 1LL;
  *a1 = off_1805E72E8;
  a1[1] = off_1805E7328;
  *v2 = off_1805E7470;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *a1 = off_1805E74B8;
  a1[1] = off_1805E74F8;
  *v2 = off_1805E7518;
  a1[8] = 0LL;
  return a1;
}
