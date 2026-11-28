/*
 * XREFs of sub_180524648 @ 0x180524648
 * Callers:
 *     sub_180524D00 @ 0x180524D00 (sub_180524D00.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180524648(__int64 a1)
{
  *(_DWORD *)(a1 + 20) = 1;
  *(_QWORD *)a1 = &off_1805F2580;
  *(_QWORD *)(a1 + 8) = off_1805F2558;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_QWORD *)a1 = &off_1805F2518;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 8) = off_1805F24F0;
  return a1;
}
