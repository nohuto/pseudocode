/*
 * XREFs of sub_1804CD7A0 @ 0x1804CD7A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1804CD7A0(__int64 a1, void **a2)
{
  return SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 64), &riid, a2);
}
