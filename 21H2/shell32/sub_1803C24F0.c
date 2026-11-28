/*
 * XREFs of sub_1803C24F0 @ 0x1803C24F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803C24F0(__int64 a1, int *a2, __int64 a3, _QWORD *a4)
{
  __int64 v8; // rax
  __int64 (__fastcall ***v9)(_QWORD, __int64, _QWORD *); // rcx
  unsigned int v10; // ebx

  *a4 = 0LL;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  v8 = sub_180040E20(*(_QWORD *)(a1 + 56), *a2);
  if ( v8
    && (*(_BYTE *)(v8 + 16) & 1) != 0
    && *(_DWORD *)(v8 + 64) == a2[1]
    && (v9 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(v8 + 8)) != 0LL )
  {
    v10 = (**v9)(v9, a3, a4);
  }
  else
  {
    v10 = -2147467259;
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
  return v10;
}
