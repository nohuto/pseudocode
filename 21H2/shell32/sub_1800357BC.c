/*
 * XREFs of sub_1800357BC @ 0x1800357BC
 * Callers:
 *     sub_180034660 @ 0x180034660 (sub_180034660.c)
 *     sub_180035728 @ 0x180035728 (sub_180035728.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800357BC(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = a1[6];
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
    sub_180034C18(a1 + 6);
  }
  return sub_180034C40(a1);
}
