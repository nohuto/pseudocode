/*
 * XREFs of sub_180258360 @ 0x180258360
 * Callers:
 *     sub_18013CB48 @ 0x18013CB48 (sub_18013CB48.c)
 *     sub_1802570C0 @ 0x1802570C0 (sub_1802570C0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180258360(__int64 a1)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &off_1805D7668;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  return a1;
}
