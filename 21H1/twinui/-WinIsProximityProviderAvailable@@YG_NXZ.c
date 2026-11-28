/*
 * XREFs of ?WinIsProximityProviderAvailable@@YG_NXZ @ 0x104058A6
 * Callers:
 *     ?_PopulateUI@DeviceHierarchy@@EAEJPAUIUnknown@@@Z @ 0x10405F50 (-_PopulateUI@DeviceHierarchy@@EAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

bool __stdcall WinIsProximityProviderAvailable()
{
  signed int v0; // ebx
  int DeviceInfoList; // eax
  int v2; // esi
  signed int LastError; // eax
  bool v4; // sf
  _DWORD v6[7]; // [esp+Ch] [ebp-20h] BYREF

  v0 = 0;
  v6[0] = 28;
  memset(&v6[1], 0, 0x18u);
  DeviceInfoList = DevObjCreateDeviceInfoList(0, 0, 0, 0, 0);
  v2 = DeviceInfoList;
  if ( DeviceInfoList == -1
    || !DevObjGetClassDevs(DeviceInfoList, &GUID_DEVINTERFACE_NFP, 0, 18, 0, 0)
    || !DevObjEnumDeviceInterfaces(v2, 0, &GUID_DEVINTERFACE_NFP, 0, v6) )
  {
    LastError = GetLastError();
    v0 = LastError;
    v4 = LastError < 0;
    if ( LastError > 0 )
    {
      v0 = (unsigned __int16)LastError | 0x80070000;
      v4 = 1;
    }
    if ( !v4 )
      v0 = -2147467259;
  }
  if ( v2 != -1 )
    DevObjDestroyDeviceInfoList(v2);
  return v0 >= 0;
}
