/*
 * XREFs of ?GetClassID@CApplicationTileInformation@@W3AGJPAU_GUID@@@Z @ 0x699B1600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CApplicationTileInformation::GetClassID(int a1, struct _GUID *a2)
{
  return CFolder2Shim::GetDefaultSearchGUID((CFolder2Shim *)(a1 - 4), a2);
}
