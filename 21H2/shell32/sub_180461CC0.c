/*
 * XREFs of sub_180461CC0 @ 0x180461CC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180461D60 @ 0x180461D60 (sub_180461D60.c)
 */

_BOOL8 __fastcall sub_180461CC0(__int64 a1, __int64 a2, const WCHAR *a3, void *a4, DWORD *pcbData)
{
  BOOL v8; // ebx
  HKEY v9; // rsi

  v8 = 0;
  v9 = (HKEY)sub_180461D60(a1, a2, 0LL, 0xFFFFFFFFLL);
  if ( v9 )
  {
    v8 = SHQueryValueExW(v9, a3, 0LL, 0LL, a4, pcbData) == 0;
    (*(void (__fastcall **)(__int64, HKEY))(*(_QWORD *)a1 + 64LL))(a1, v9);
  }
  return v8;
}
