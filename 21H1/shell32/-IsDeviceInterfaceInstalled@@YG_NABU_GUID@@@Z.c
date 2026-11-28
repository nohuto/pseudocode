/*
 * XREFs of ?IsDeviceInterfaceInstalled@@YG_NABU_GUID@@@Z @ 0x69AF876B
 * Callers:
 *     ?TaskCondEval_IsAuxDisplayConnected@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69AFCEC0 (-TaskCondEval_IsAuxDisplayConnected@@YGJPAUINamedPropertyStore@@PAH@Z.c)
 *     ?TaskCondEval_IsAuxDisplayConnectedAndAutoWakeEnabled@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69AFCEE0 (-TaskCondEval_IsAuxDisplayConnectedAndAutoWakeEnabled@@YGJPAUINamedPropertyStore@@PAH@Z.c)
 *     ?TaskCondEval_IsProximityProviderAvailable@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69B09640 (-TaskCondEval_IsProximityProviderAvailable@@YGJPAUINamedPropertyStore@@PAH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __thiscall IsDeviceInterfaceInstalled(void *this)
{
  bool v1; // bl
  int DeviceInfoList; // eax
  int v4; // esi
  _DWORD v6[9]; // [esp+Ch] [ebp-28h] BYREF

  v1 = 0;
  DeviceInfoList = DevObjCreateDeviceInfoList(0, 0, 0, 0, 0);
  v4 = DeviceInfoList;
  if ( DeviceInfoList != -1 )
  {
    if ( DevObjGetClassDevs(DeviceInfoList, this, 0, 16, 0, 0) )
    {
      v6[0] = 36;
      memset(&v6[1], 0, 0x20u);
      v1 = DevObjEnumDeviceInfo(v4, 0, v6) != 0;
    }
    DevObjDestroyDeviceInfoList(v4);
  }
  return v1;
}
