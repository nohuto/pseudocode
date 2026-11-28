/*
 * XREFs of sub_1803C2B00 @ 0x1803C2B00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803C2B00(__int64 a1, int *a2, _DWORD *a3)
{
  unsigned int v4; // ebx
  __int64 v7; // rax
  int v8; // ecx

  v4 = 0;
  *a3 = 0;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  v7 = sub_180040E20(*(_QWORD *)(a1 + 56), *a2);
  if ( v7 && (v8 = *(_DWORD *)(v7 + 16), (v8 & 1) != 0) && *(_DWORD *)(v7 + 64) == a2[1] )
    *a3 = v8;
  else
    v4 = -2147467259;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
  return v4;
}
