/*
 * XREFs of ?IsDeviceConnected@@YG_NPBU_GUID@@@Z @ 0x69AF0FAC
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAUtagControlPanelCategoryInfo@@PAK@Z @ 0x699456B0 (-GetCustomAttributes@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAUtagControlPanelCategoryInfo@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __thiscall IsDeviceConnected(void *this)
{
  char v1; // bl
  int DeviceInfoList; // eax
  int v4; // esi
  _DWORD v6[7]; // [esp+Ch] [ebp-24h] BYREF
  void *v7; // [esp+28h] [ebp-8h] BYREF

  v1 = 0;
  v7 = this;
  DeviceInfoList = DevObjCreateDeviceInfoList(0, 0, 0, 0, 0);
  v4 = DeviceInfoList;
  if ( DeviceInfoList != -1 )
  {
    if ( DevObjGetClassDevs(DeviceInfoList, this, 0, 16, 0, 0) )
    {
      v6[0] = 28;
      memset(&v6[1], 0, 0x18u);
      if ( DevObjEnumDeviceInterfaces(v4, 0, v7, 0, v6) )
      {
        v7 = 0;
        if ( DevObjGetDeviceInterfaceDetail(v4, v6, 0, 0, &v7, 0) || GetLastError() == 122 )
          v1 = 1;
      }
    }
    DevObjDestroyDeviceInfoList(v4);
  }
  return v1;
}
