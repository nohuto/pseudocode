/*
 * XREFs of sub_180039E70 @ 0x180039E70
 * Callers:
 *     sub_180039E38 @ 0x180039E38 (sub_180039E38.c)
 *     sub_1802A0898 @ 0x1802A0898 (sub_1802A0898.c)
 *     sub_1802A0950 @ 0x1802A0950 (sub_1802A0950.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180039E70(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)a1 = off_1805B3400;
  CoTaskMemFree(*(LPVOID *)(a1 + 88));
  v2 = *(_QWORD *)(a1 + 96);
  *(_QWORD *)(a1 + 96) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return sub_180099784(a1);
}
