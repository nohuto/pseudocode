/*
 * XREFs of sub_18038A8E0 @ 0x18038A8E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18038A8E0(__int64 a1, void **a2)
{
  return SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 80), &riid, a2);
}
