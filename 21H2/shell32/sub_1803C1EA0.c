/*
 * XREFs of sub_1803C1EA0 @ 0x1803C1EA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180047A30 @ 0x180047A30 (sub_180047A30.c)
 *     sub_1800C4E80 @ 0x1800C4E80 (sub_1800C4E80.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803C4B30 @ 0x1803C4B30 (sub_1803C4B30.c)
 *     sub_1803C4BC0 @ 0x1803C4BC0 (sub_1803C4BC0.c)
 */

__int64 __fastcall sub_1803C1EA0(__int64 a1, int *a2)
{
  int *v4; // rcx
  unsigned int v5; // ebp
  __int64 v6; // rax
  _DWORD *v7; // rdi
  int v8; // eax
  __int64 v9; // rcx

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  v4 = *(int **)(a1 + 56);
  v5 = -2147467259;
  if ( !a2 )
  {
    sub_180047A30(v4, (unsigned int (__fastcall *)(__int64, __int64))sub_1803C4BC0, 0LL);
    v9 = *(_QWORD *)(a1 + 56);
    if ( v9 )
      sub_1800C4E80(v9);
    v8 = -1;
    *(_DWORD *)(a1 + 72) = -1;
    goto LABEL_11;
  }
  v6 = sub_180040E20((__int64)v4, *a2);
  v7 = (_DWORD *)v6;
  if ( v6 && (*(_BYTE *)(v6 + 16) & 1) != 0 && *(_DWORD *)(v6 + 64) == a2[1] )
  {
    v5 = 0;
    if ( (*(_BYTE *)(v6 + 16) & 4) != 0 )
      sub_1803C4B30(a1, v6);
    sub_1803C4BC0(v7);
    v7[16] = *(_DWORD *)(a1 + 68);
    v8 = *a2;
LABEL_11:
    *(_DWORD *)(a1 + 68) = v8;
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
  return v5;
}
