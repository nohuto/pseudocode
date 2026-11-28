/*
 * XREFs of sub_1803C2BA0 @ 0x1803C2BA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803C2BA0(__int64 a1, int *a2, int a3, _QWORD *a4, _DWORD *a5)
{
  unsigned int v5; // ebx
  __int64 v10; // rax
  __int64 v11; // rcx
  _DWORD *v12; // rax

  v5 = 0;
  *a5 = 0;
  *a4 = 0LL;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  v10 = sub_180040E20(*(_QWORD *)(a1 + 56), *a2);
  v11 = v10;
  if ( v10
    && (*(_BYTE *)(v10 + 16) & 1) != 0
    && *(_DWORD *)(v10 + 64) == a2[1]
    && (v12 = *(_DWORD **)(v10 + 48)) != 0LL
    && *v12 == a3 )
  {
    *a5 = v12[1];
    *a4 = *(_QWORD *)(v11 + 48) + 8LL;
  }
  else
  {
    v5 = -2147467259;
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
  return v5;
}
