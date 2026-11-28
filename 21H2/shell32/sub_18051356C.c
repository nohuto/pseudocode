/*
 * XREFs of sub_18051356C @ 0x18051356C
 * Callers:
 *     sub_1805135D0 @ 0x1805135D0 (sub_1805135D0.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051356C(_QWORD *a1)
{
  __int64 v2; // rcx

  *a1 = off_1805F1CC8;
  a1[1] = off_1805F1D30;
  a1[2] = off_1805F1D50;
  sub_180034C40(a1 + 9);
  v2 = a1[8];
  a1[8] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return sub_1800139E0((__int64)a1);
}
