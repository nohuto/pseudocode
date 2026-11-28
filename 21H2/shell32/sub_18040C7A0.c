/*
 * XREFs of sub_18040C7A0 @ 0x18040C7A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18040C7A0(__int64 a1, const IID *a2, void **a3)
{
  *a3 = 0LL;
  return SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 24), a2, a3);
}
