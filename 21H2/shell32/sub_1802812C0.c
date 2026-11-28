/*
 * XREFs of sub_1802812C0 @ 0x1802812C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802812C0(__int64 a1, __int64 a2, IPropertyBag *a3)
{
  return PSPropertyBag_ReadGUID(a3, L"RemoveDeviceHandler", (GUID *)(a1 + 20));
}
