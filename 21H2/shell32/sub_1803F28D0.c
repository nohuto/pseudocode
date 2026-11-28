/*
 * XREFs of sub_1803F28D0 @ 0x1803F28D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1803F28D0(__int64 a1, const IID *a2, void **a3)
{
  return IUnknown_GetSite(*(IUnknown **)(a1 + 16), a2, a3);
}
