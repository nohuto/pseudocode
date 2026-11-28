/*
 * XREFs of sub_180461E80 @ 0x180461E80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180461D60 @ 0x180461D60 (sub_180461D60.c)
 */

_BOOL8 __fastcall sub_180461E80(
        _DWORD *a1,
        const WCHAR *a2,
        const WCHAR *a3,
        const BYTE *a4,
        DWORD cbData,
        DWORD dwType,
        unsigned int a7)
{
  BOOL v9; // ebx
  HKEY v11; // rsi

  v9 = 0;
  v11 = sub_180461D60(a1, a2, 1u, a7);
  if ( v11 )
  {
    v9 = RegSetValueExW(v11, a3, 0, dwType, a4, cbData) == 0;
    (*(void (__fastcall **)(_DWORD *, HKEY))(*(_QWORD *)a1 + 64LL))(a1, v11);
  }
  return v9;
}
