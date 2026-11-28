/*
 * XREFs of sub_180262960 @ 0x180262960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180262960(__int64 a1, LPWSTR *a2)
{
  __int64 v2; // r9

  *a2 = 0LL;
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPWSTR *))(*(_QWORD *)v2 + 64LL))(*(_QWORD *)(a1 + 8), 0LL, a2);
  else
    return SHStrDupW(*(LPCWSTR *)(a1 + 16), a2);
}
