/*
 * XREFs of sub_1802BAFBC @ 0x1802BAFBC
 * Callers:
 *     sub_1802BAB44 @ 0x1802BAB44 (sub_1802BAB44.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802BAFBC(__int64 a1)
{
  int *v2; // rcx
  int v3; // edi
  int i; // ebx
  __int64 v5; // rbp
  __int64 v6; // rcx

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  v2 = *(int **)(*(_QWORD *)(a1 + 16) + 16LL);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  for ( i = 0; i < v3; ++i )
  {
    v5 = sub_180040E20(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), i);
    v6 = *(_QWORD *)(v5 + 80);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v5 + 80) + 16LL))(*(_QWORD *)(v5 + 80));
      *(_QWORD *)(v5 + 80) = 0LL;
    }
  }
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
}
