/*
 * XREFs of sub_1802BB100 @ 0x1802BB100
 * Callers:
 *     sub_1802BD584 @ 0x1802BD584 (sub_1802BD584.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802BB100(__int64 a1, int a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  v4 = sub_180040E20(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), a2);
  v5 = v4;
  if ( v4 )
  {
    v6 = *(_QWORD *)(v4 + 88);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v5 + 88) + 16LL))(*(_QWORD *)(v5 + 88));
      *(_QWORD *)(v5 + 88) = 0LL;
    }
  }
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
}
