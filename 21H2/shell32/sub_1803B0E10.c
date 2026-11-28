/*
 * XREFs of sub_1803B0E10 @ 0x1803B0E10
 * Callers:
 *     sub_1800E0E10 @ 0x1800E0E10 (sub_1800E0E10.c)
 *     sub_1803B0C90 @ 0x1803B0C90 (sub_1803B0C90.c)
 *     sub_1803B0D50 @ 0x1803B0D50 (sub_1803B0D50.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803B0E10(__int64 *a1)
{
  __int64 v2; // rcx

  sub_180034C40(a1 + 3);
  sub_180034C40(a1 + 1);
  v2 = a1[2];
  a1[2] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_180034C18(a1);
  return 1LL;
}
