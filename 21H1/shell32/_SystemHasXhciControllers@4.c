/*
 * XREFs of _SystemHasXhciControllers@4 @ 0x69CF40EF
 * Callers:
 *     _GetUSB3DiskSpeedDisplayInformation@8 @ 0x69CF38FA (_GetUSB3DiskSpeedDisplayInformation@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

DWORD __thiscall SystemHasXhciControllers(char *this)
{
  DWORD LastError; // ebx
  char *v2; // edi
  int DeviceInfoList; // eax
  int v4; // esi
  int v5; // edi
  int i; // eax
  int v8; // [esp+Ch] [ebp-74h] BYREF
  char v9[4]; // [esp+10h] [ebp-70h] BYREF
  char *v10; // [esp+14h] [ebp-6Ch]
  char v11; // [esp+1Bh] [ebp-65h]
  _DWORD v12[9]; // [esp+1Ch] [ebp-64h] BYREF
  _DWORD v13[7]; // [esp+40h] [ebp-40h] BYREF
  wchar_t v14[16]; // [esp+5Ch] [ebp-24h] BYREF

  LastError = 0;
  v2 = this;
  v10 = this;
  v11 = 0;
  DeviceInfoList = DevObjCreateDeviceInfoList(0, 0, 0, 0, 0);
  v4 = DeviceInfoList;
  if ( DeviceInfoList == -1 )
  {
    LastError = GetLastError();
    goto LABEL_21;
  }
  if ( !DevObjGetClassDevs(DeviceInfoList, &GUID_DEVINTERFACE_USB_HOST_CONTROLLER, 0, 18, 0, 0) )
  {
    LastError = GetLastError();
    goto LABEL_20;
  }
  v13[0] = 28;
  v12[0] = 36;
  v5 = 0;
  for ( i = DevObjEnumDeviceInterfaces(v4, 0, &GUID_DEVINTERFACE_USB_HOST_CONTROLLER, 0, v13);
        ;
        i = DevObjEnumDeviceInterfaces(v4, 0, &GUID_DEVINTERFACE_USB_HOST_CONTROLLER, v5, v13) )
  {
    if ( !i )
    {
      if ( GetLastError() == 259 )
        goto LABEL_19;
LABEL_18:
      LastError = GetLastError();
      goto LABEL_19;
    }
    if ( !DevObjGetDeviceInterfaceDetail(v4, v13, 0, 0, 0, v12) && GetLastError() != 122 )
      goto LABEL_18;
    if ( !DevObjGetDeviceProperty(v4, v12, &DEVPKEY_Device_Service, v9, v14, 32, 0, 0) )
    {
      if ( GetLastError() != 122 )
        goto LABEL_18;
      goto LABEL_15;
    }
    if ( !__o__wcsicmp(v14, L"usbxhci") || !__o__wcsicmp(v14, L"usbxhci_dsf") )
    {
      if ( !DevObjGetDeviceProperty(v4, v12, &DEVPKEY_Device_ProblemCode, v9, &v8, 4, 0, 0) )
        goto LABEL_18;
      if ( !v8 )
        break;
    }
LABEL_15:
    ++v5;
  }
  v11 = 1;
LABEL_19:
  v2 = v10;
LABEL_20:
  DevObjDestroyDeviceInfoList(v4);
LABEL_21:
  *v2 = v11;
  return LastError;
}
