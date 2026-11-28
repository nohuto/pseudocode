/*
 * XREFs of sub_180323744 @ 0x180323744
 * Callers:
 *     sub_18014FCD0 @ 0x18014FCD0 (sub_18014FCD0.c)
 *     sub_1803391B4 @ 0x1803391B4 (sub_1803391B4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180323744(__int64 a1)
{
  *(_QWORD *)a1 = off_1805D75B0;
  *(_QWORD *)a1 = &off_1805DDF68;
  *(_DWORD *)(a1 + 12) = 1;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  return a1;
}
