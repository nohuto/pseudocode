/*
 * XREFs of sub_18033EF80 @ 0x18033EF80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18033EF80(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  return IUnknown_QueryService(*(IUnknown **)(a1 - 8), a2, a3, a4);
}
