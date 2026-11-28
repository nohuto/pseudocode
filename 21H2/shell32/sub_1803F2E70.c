/*
 * XREFs of sub_1803F2E70 @ 0x1803F2E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1803F2E70(__int64 a1, IUnknown *a2)
{
  return IUnknown_SetSite(*(IUnknown **)(a1 + 16), a2);
}
