/*
 * XREFs of sub_1803C4400 @ 0x1803C4400
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803C4400(__int64 a1, int *a2, int a3, int a4)
{
  __int64 v5; // rbp
  __int64 v8; // rax

  v5 = a3;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  v8 = sub_180040E20(*(_QWORD *)(a1 + 56), *a2);
  if ( v8 && (*(_BYTE *)(v8 + 16) & 1) != 0 && *(_DWORD *)(v8 + 64) == a2[1] )
    *(_DWORD *)(v8 + 4 * v5 + 32) = a4;
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
}
