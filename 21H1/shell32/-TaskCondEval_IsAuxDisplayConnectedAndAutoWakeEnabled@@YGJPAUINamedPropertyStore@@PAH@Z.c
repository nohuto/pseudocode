/*
 * XREFs of ?TaskCondEval_IsAuxDisplayConnectedAndAutoWakeEnabled@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69AFCEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDeviceInterfaceInstalled@@YG_NABU_GUID@@@Z @ 0x69AF876B (-IsDeviceInterfaceInstalled@@YG_NABU_GUID@@@Z.c)
 */

int __stdcall TaskCondEval_IsAuxDisplayConnectedAndAutoWakeEnabled(struct INamedPropertyStore *a1, int *a2)
{
  bool v2; // al

  v2 = IsDeviceInterfaceInstalled(&GUID_DEVINTERFACE_SIDESHOW);
  *a2 = v2;
  if ( v2 )
    *a2 = SHGetRestriction(L"Software\\Policies\\Microsoft\\Windows\\SideShow", 0, L"AutoWakeDisabled") == 0;
  return 0;
}
