/*
 * XREFs of sub_1803C1D80 @ 0x1803C1D80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803C1D80(__int64 a1, int *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rax

  v4 = -2147467259;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  v5 = sub_180040E20(*(_QWORD *)(a1 + 56), *a2);
  if ( v5 && (*(_BYTE *)(v5 + 16) & 1) != 0 && *(_DWORD *)(v5 + 64) == a2[1] )
    v4 = 0;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
  return v4;
}
