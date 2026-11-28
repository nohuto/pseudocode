/*
 * XREFs of ?GetDefaultSearchGUID@CFolder2Shim@@UAGJPAU_GUID@@@Z @ 0x69971C50
 * Callers:
 *     ?GetClassID@CApplicationTileInformation@@W3AGJPAU_GUID@@@Z @ 0x699B1600 (-GetClassID@CApplicationTileInformation@@W3AGJPAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CFolder2Shim::GetDefaultSearchGUID(CFolder2Shim *this, struct _GUID *a2)
{
  int result; // eax

  result = -2147467263;
  *a2 = GUID_NULL;
  return result;
}
