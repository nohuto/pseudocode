/*
 * XREFs of sub_18040CC70 @ 0x18040CC70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18040CC70(__int64 a1, const IID *a2, void **a3)
{
  *a3 = 0LL;
  return SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 16), a2, a3);
}
