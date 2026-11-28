/*
 * XREFs of sub_18029C4D0 @ 0x18029C4D0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 */

HRESULT __fastcall sub_18029C4D0(__int64 a1, const IID *a2, void **a3)
{
  HRESULT result; // eax
  const ITEMIDLIST *v4; // rcx

  *a3 = 0LL;
  result = -2147467259;
  v4 = *(const ITEMIDLIST **)(a1 + 296);
  if ( v4 )
    return SHCreateItemFromIDList(v4, a2, a3);
  return result;
}
