/*
 * XREFs of sub_18055A9C0 @ 0x18055A9C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18055A9C0(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  return IUnknown_QueryService(*(IUnknown **)(a1 + 16), a2, a3, a4);
}
