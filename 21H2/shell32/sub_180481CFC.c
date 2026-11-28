/*
 * XREFs of sub_180481CFC @ 0x180481CFC
 * Callers:
 *     sub_180481970 @ 0x180481970 (sub_180481970.c)
 *     sub_180481AA0 @ 0x180481AA0 (sub_180481AA0.c)
 *     sub_180482668 @ 0x180482668 (sub_180482668.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180481BB0 @ 0x180481BB0 (sub_180481BB0.c)
 */

__int64 __fastcall sub_180481CFC(__int64 a1, __int64 a2, __int64 a3, IShellFolder *a4)
{
  int v6; // eax
  char v7; // bl

  v6 = sub_180481BB0(a2, a3, a4, *(_QWORD *)(a1 + 160), *(_QWORD *)(a1 + 96), a1 + 16, 1, *(_DWORD *)(a1 + 168));
  v7 = v6;
  (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64, int))(*(_QWORD *)a2 + 152LL))(
    a2,
    a3,
    0LL,
    1879048194LL,
    v6);
  return v7 & 2;
}
