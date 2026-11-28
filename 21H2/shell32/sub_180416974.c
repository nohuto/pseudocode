/*
 * XREFs of sub_180416974 @ 0x180416974
 * Callers:
 *     sub_1804168FC @ 0x1804168FC (sub_1804168FC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180416A10 @ 0x180416A10 (sub_180416A10.c)
 */

_QWORD *__fastcall sub_180416974(_QWORD *a1)
{
  __int64 v2; // rcx

  sub_180416A10(a1);
  *(_DWORD *)(v2 + 132) = 1;
  *(_QWORD *)v2 = off_1805E80F8;
  *(_QWORD *)(v2 + 8) = off_1805E8080;
  *(_QWORD *)(v2 + 16) = off_1805E80A8;
  *(_QWORD *)(v2 + 24) = off_1805E80D0;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *a1 = off_1805E8028;
  a1[1] = off_1805E8080;
  a1[2] = off_1805E80A8;
  a1[3] = off_1805E80D0;
  return a1;
}
