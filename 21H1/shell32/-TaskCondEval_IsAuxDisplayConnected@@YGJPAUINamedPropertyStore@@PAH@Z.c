/*
 * XREFs of ?TaskCondEval_IsAuxDisplayConnected@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69AFCEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDeviceInterfaceInstalled@@YG_NABU_GUID@@@Z @ 0x69AF876B (-IsDeviceInterfaceInstalled@@YG_NABU_GUID@@@Z.c)
 */

int __stdcall TaskCondEval_IsAuxDisplayConnected(struct INamedPropertyStore *a1, int *a2)
{
  *a2 = IsDeviceInterfaceInstalled(&GUID_DEVINTERFACE_SIDESHOW);
  return 0;
}
