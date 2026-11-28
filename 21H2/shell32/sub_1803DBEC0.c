/*
 * XREFs of sub_1803DBEC0 @ 0x1803DBEC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1803DBEC0(__int64 a1, LPWSTR *a2)
{
  const WCHAR *v2; // rcx

  *a2 = 0LL;
  v2 = *(const WCHAR **)(a1 + 48);
  if ( v2 )
    return SHStrDupW(v2, a2);
  else
    return -2147418113;
}
