/*
 * XREFs of sub_1803236D8 @ 0x1803236D8
 * Callers:
 *     sub_1803391B4 @ 0x1803391B4 (sub_1803391B4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803236D8(__int64 a1, _QWORD *a2)
{
  *(_QWORD *)a1 = off_1805D75B0;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &off_1805DDF40;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_QWORD *)(a1 + 16) = *a2;
  *(_QWORD *)a1 = &off_1805DE5B8;
  return a1;
}
