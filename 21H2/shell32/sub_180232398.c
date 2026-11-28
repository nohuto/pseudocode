/*
 * XREFs of sub_180232398 @ 0x180232398
 * Callers:
 *     sub_180232590 @ 0x180232590 (sub_180232590.c)
 *     sub_180234694 @ 0x180234694 (sub_180234694.c)
 *     sub_180234822 @ 0x180234822 (sub_180234822.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180232398(__int64 *a1)
{
  __int64 v2; // rcx

  *a1 = (__int64)&off_1805D6B78;
  sub_180034C40(a1 + 23);
  v2 = a1[13];
  a1[13] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return sub_180232264(a1);
}
