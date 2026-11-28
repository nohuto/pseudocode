/*
 * XREFs of sub_1802F1620 @ 0x1802F1620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802F1620(__int64 a1, LPWSTR *a2)
{
  HRESULT result; // eax
  __int64 v3; // rcx
  const WCHAR *v4; // rcx

  result = -2147467259;
  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 64);
  if ( v3 )
  {
    v4 = (const WCHAR *)(v3 + 40);
    if ( *v4 )
      return SHStrDupW(v4, a2);
  }
  return result;
}
