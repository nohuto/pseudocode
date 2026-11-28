/*
 * XREFs of sub_18032A790 @ 0x18032A790
 * Callers:
 *     sub_18032A7C0 @ 0x18032A7C0 (sub_18032A7C0.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 */

HRESULT __fastcall sub_18032A790(__int64 a1, void **a2)
{
  HRESULT result; // eax
  const ITEMIDLIST *v3; // rcx

  result = 0;
  *a2 = 0LL;
  v3 = *(const ITEMIDLIST **)(a1 + 88);
  if ( v3 )
    return SHCreateItemFromIDList(v3, &riid, a2);
  return result;
}
