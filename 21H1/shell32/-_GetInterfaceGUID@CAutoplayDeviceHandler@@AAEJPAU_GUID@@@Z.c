/*
 * XREFs of ?_GetInterfaceGUID@CAutoplayDeviceHandler@@AAEJPAU_GUID@@@Z @ 0x69B525EA
 * Callers:
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@@Z @ 0x69B51DC1 (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CAutoplayDeviceHandler::_GetInterfaceGUID(CAutoplayDeviceHandler *this, struct _GUID *a2)
{
  unsigned int v2; // ebx
  int DeviceInfoList; // edx
  signed int v5; // eax
  bool v6; // sf
  signed int LastError; // eax
  bool v8; // sf
  int v10; // [esp+8h] [ebp-28h]
  _DWORD v11[7]; // [esp+10h] [ebp-20h] BYREF

  v2 = 0;
  DeviceInfoList = DevObjCreateDeviceInfoList(0, 0, 0, 0, 0);
  v10 = DeviceInfoList;
  if ( DeviceInfoList == -1 )
  {
    LastError = GetLastError();
    v2 = LastError;
    v8 = LastError < 0;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
      v8 = 1;
    }
    if ( !v8 )
      return -2147467259;
  }
  else
  {
    v11[0] = 28;
    memset(&v11[1], 0, 0x18u);
    if ( DevObjOpenDeviceInterface(DeviceInfoList, (char *)this + 24, 0, v11) )
    {
      *a2 = *(struct _GUID *)&v11[1];
    }
    else
    {
      v5 = GetLastError();
      v2 = v5;
      v6 = v5 < 0;
      if ( v5 > 0 )
      {
        v2 = (unsigned __int16)v5 | 0x80070000;
        v6 = 1;
      }
      if ( !v6 )
        v2 = -2147467259;
    }
    DevObjDestroyDeviceInfoList(v10);
  }
  return v2;
}
