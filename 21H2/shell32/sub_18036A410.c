/*
 * XREFs of sub_18036A410 @ 0x18036A410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18036A410(__int64 a1, LPWSTR *a2)
{
  const WCHAR *v2; // rcx

  *a2 = 0LL;
  v2 = *(const WCHAR **)(a1 + 104);
  if ( v2 )
    return SHStrDupW(v2, a2);
  else
    return -2147023728;
}
