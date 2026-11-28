/*
 * XREFs of sub_1802A6C80 @ 0x1802A6C80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1802A6C80(__int64 a1, LPWSTR *a2)
{
  const WCHAR **v2; // rdi
  const WCHAR *v5; // rcx

  *a2 = 0LL;
  v2 = (const WCHAR **)(a1 + 160);
  v5 = *(const WCHAR **)(a1 + 160);
  if ( v5 )
    return SHStrDupW(v5, a2);
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, const WCHAR **))(**(_QWORD **)(a1 + 56) + 24LL))(
    *(_QWORD *)(a1 + 56),
    35061785LL,
    0LL,
    v2);
  v5 = *v2;
  if ( *v2 )
    return SHStrDupW(v5, a2);
  else
    return -2147467259;
}
