/*
 * XREFs of sub_18040C7E0 @ 0x18040C7E0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 */

HRESULT __fastcall sub_18040C7E0(__int64 a1, void **a2)
{
  HRESULT result; // eax
  const ITEMIDLIST *v3; // rcx

  *a2 = 0LL;
  result = 1;
  v3 = *(const ITEMIDLIST **)(a1 + 16);
  if ( v3 )
    return SHCreateItemFromIDList(v3, &riid, a2);
  return result;
}
