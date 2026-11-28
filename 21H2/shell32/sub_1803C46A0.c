/*
 * XREFs of sub_1803C46A0 @ 0x1803C46A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803C2F64 @ 0x1803C2F64 (sub_1803C2F64.c)
 */

__int64 __fastcall sub_1803C46A0(__int64 a1, int a2, int *a3, IUnknown *a4)
{
  __int64 v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // rdi

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  v8 = sub_180040E20(*(_QWORD *)(a1 + 56), *a3);
  v9 = 0;
  v10 = v8;
  if ( v8 && (*(_BYTE *)(v8 + 16) & 1) != 0 && *(_DWORD *)(v8 + 64) == a3[1] )
  {
    sub_1803C2F64(*(_QWORD *)(a1 + 48), a4);
    if ( a2 )
      v9 = -2147418113;
    else
      IUnknown_Set((IUnknown **)(v10 + 24), a4);
  }
  else
  {
    v9 = -2147467259;
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
  return v9;
}
