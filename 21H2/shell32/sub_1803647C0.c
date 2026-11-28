/*
 * XREFs of sub_1803647C0 @ 0x1803647C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1803647C0(__int64 a1, void **a2)
{
  return SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 88), &riid, a2);
}
