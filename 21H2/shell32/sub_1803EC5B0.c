/*
 * XREFs of sub_1803EC5B0 @ 0x1803EC5B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1803EC5B0(__int64 a1, void **a2)
{
  return SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 48), &riid, a2);
}
