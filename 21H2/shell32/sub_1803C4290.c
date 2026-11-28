/*
 * XREFs of sub_1803C4290 @ 0x1803C4290
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803C4290(__int64 a1, int *a2, IUnknown *a3)
{
  __int64 v6; // rax
  unsigned int v7; // ebx

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  v6 = sub_180040E20(*(_QWORD *)(a1 + 56), *a2);
  v7 = 0;
  if ( v6 && (*(_BYTE *)(v6 + 16) & 1) != 0 && *(_DWORD *)(v6 + 64) == a2[1] )
    IUnknown_Set((IUnknown **)(v6 + 8), a3);
  else
    v7 = -2147467259;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
  return v7;
}
