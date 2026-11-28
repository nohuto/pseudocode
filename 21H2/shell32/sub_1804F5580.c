/*
 * XREFs of sub_1804F5580 @ 0x1804F5580
 * Callers:
 *     sub_1804F48C0 @ 0x1804F48C0 (sub_1804F48C0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1804F5580(__int64 a1)
{
  return ConnectToConnectionPoint(
           (IUnknown *)(a1 + 320),
           &riidEvent,
           1,
           *(IUnknown **)(a1 + 304),
           (DWORD *)(a1 + 312),
           0LL);
}
