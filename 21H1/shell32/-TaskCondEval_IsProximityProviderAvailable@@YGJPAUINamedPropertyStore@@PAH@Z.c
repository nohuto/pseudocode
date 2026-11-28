/*
 * XREFs of ?TaskCondEval_IsProximityProviderAvailable@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69B09640
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDeviceInterfaceInstalled@@YG_NABU_GUID@@@Z @ 0x69AF876B (-IsDeviceInterfaceInstalled@@YG_NABU_GUID@@@Z.c)
 */

int __stdcall TaskCondEval_IsProximityProviderAvailable(struct INamedPropertyStore *a1, int *a2)
{
  *a2 = IsDeviceInterfaceInstalled(&GUID_DEVINTERFACE_NFP);
  return 0;
}
