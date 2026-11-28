/*
 * XREFs of _GetUSBDiskSpeedInformation@8 @ 0x69CF3988
 * Callers:
 *     _GetUSB3DiskSpeedDisplayInformation@8 @ 0x69CF38FA (_GetUSB3DiskSpeedDisplayInformation@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AddDeviceInterface@@YGKPAXPBU_GUID@@@Z @ 0x69CF3514 (-AddDeviceInterface@@YGKPAXPBU_GUID@@@Z.c)
 *     ?GetParentDevice@@YGKPAXPAU_DO_DEVINFO_DATA@@1@Z @ 0x69CF35D2 (-GetParentDevice@@YGKPAXPAU_DO_DEVINFO_DATA@@1@Z.c)
 *     ?GetParentHubPortNumber@@YGKPAXPAU_DO_DEVINFO_DATA@@PAG@Z @ 0x69CF363B (-GetParentHubPortNumber@@YGKPAXPAU_DO_DEVINFO_DATA@@PAG@Z.c)
 *     ?GetSymbolicLinkDevice@@YGKPAXPBU_GUID@@PAU_DO_DEVINFO_DATA@@PAPAG@Z @ 0x69CF367D (-GetSymbolicLinkDevice@@YGKPAXPBU_GUID@@PAU_DO_DEVINFO_DATA@@PAPAG@Z.c)
 *     ?IsDeviceAHub@@YGKPAXPAU_DO_DEVINFO_DATA@@PAE@Z @ 0x69CF3780 (-IsDeviceAHub@@YGKPAXPAU_DO_DEVINFO_DATA@@PAE@Z.c)
 *     ?FindMatchingDeviceInfoData@@YGKPAXKPAU_DO_DEVINFO_DATA@@@Z @ 0x69CF3BFC (-FindMatchingDeviceInfoData@@YGKPAXKPAU_DO_DEVINFO_DATA@@@Z.c)
 *     ?UsbHelper_GetDeviceSpeed@@YGKPAGGPAW4_USB_DEVICE_SPEED@@@Z @ 0x69CF3FCE (-UsbHelper_GetDeviceSpeed@@YGKPAGGPAW4_USB_DEVICE_SPEED@@@Z.c)
 *     ?UsbHelper_GetDeviceSpeedInformation@@YGKPAGGPAT_USB_NODE_CONNECTION_INFORMATION_EX_V2_FLAGS@@@Z @ 0x69CF405B (-UsbHelper_GetDeviceSpeedInformation@@YGKPAGGPAT_USB_NODE_CONNECTION_INFORMATION_EX_V2_FLAGS@@@Z.c)
 */

DWORD __fastcall GetUSBDiskSpeedInformation(int a1, int a2)
{
  void *Data1; // edi
  int DeviceInfoList; // eax
  void *v4; // ebx
  DWORD LastError; // esi
  DWORD SymbolicLinkDevice; // eax
  char v7; // al
  unsigned int v9; // [esp+0h] [ebp-B0h]
  struct _DO_DEVINFO_DATA *v10; // [esp+0h] [ebp-B0h]
  struct _DO_DEVINFO_DATA *v11; // [esp+0h] [ebp-B0h]
  struct _DO_DEVINFO_DATA *v12; // [esp+0h] [ebp-B0h]
  struct _DO_DEVINFO_DATA *v13; // [esp+0h] [ebp-B0h]
  struct _DO_DEVINFO_DATA *v14; // [esp+0h] [ebp-B0h]
  struct _DO_DEVINFO_DATA *v15; // [esp+0h] [ebp-B0h]
  unsigned __int16 v16; // [esp+0h] [ebp-B0h]
  unsigned __int16 v17; // [esp+0h] [ebp-B0h]
  struct _DO_DEVINFO_DATA *v18; // [esp+4h] [ebp-ACh]
  struct _DO_DEVINFO_DATA *v19; // [esp+4h] [ebp-ACh]
  struct _DO_DEVINFO_DATA *v20; // [esp+4h] [ebp-ACh]
  unsigned __int8 *v21; // [esp+4h] [ebp-ACh]
  unsigned __int16 *v22; // [esp+4h] [ebp-ACh]
  unsigned __int16 **v23; // [esp+4h] [ebp-ACh]
  struct _DO_DEVINFO_DATA *v24; // [esp+4h] [ebp-ACh]
  enum _USB_DEVICE_SPEED *v25; // [esp+4h] [ebp-ACh]
  union _USB_NODE_CONNECTION_INFORMATION_EX_V2_FLAGS *v26; // [esp+4h] [ebp-ACh]
  unsigned __int16 v28[2]; // [esp+10h] [ebp-A0h] BYREF
  struct _GUID v29; // [esp+14h] [ebp-9Ch] BYREF
  _DWORD v30[9]; // [esp+40h] [ebp-70h] BYREF
  _DWORD v31[9]; // [esp+64h] [ebp-4Ch] BYREF
  _DWORD v32[9]; // [esp+88h] [ebp-28h] BYREF

  Data1 = 0;
  *(_DWORD *)&v29.Data2 = a1;
  v29.Data1 = 0;
  DeviceInfoList = DevObjCreateDeviceInfoList(0, 0, 0, 0, 0);
  v4 = (void *)DeviceInfoList;
  if ( DeviceInfoList == -1 )
  {
    LastError = GetLastError();
    goto LABEL_19;
  }
  LastError = AddDeviceInterface(DeviceInfoList, (int)&GUID_DEVINTERFACE_DISK);
  if ( !LastError )
  {
    LastError = AddDeviceInterface((int)v4, (int)&GUID_DEVINTERFACE_USB_HUB);
    if ( !LastError )
    {
      LastError = FindMatchingDeviceInfoData(v29.Data4, v9, v18);
      if ( !LastError )
      {
        LastError = GetParentDevice((int)v29.Data4, v4, v31, v10, v19);
        if ( !LastError )
        {
          LastError = GetParentDevice((int)v31, v4, v32, v11, v20);
          if ( !LastError )
          {
            LastError = IsDeviceAHub((int)v32, (int)v4, (char *)&v29.Data3 + 1, v12, v21);
            if ( !LastError )
            {
              if ( HIBYTE(v29.Data3) )
              {
                LastError = GetParentHubPortNumber((int)v31, (int)v4, &v29.Data2, v13, v22);
                if ( LastError )
                  goto LABEL_19;
                qmemcpy(v30, v32, sizeof(v30));
              }
              else
              {
                LastError = GetParentHubPortNumber((int)v32, (int)v4, &v29.Data2, v13, v22);
                if ( LastError )
                  goto LABEL_19;
                LastError = GetParentDevice((int)v32, v4, v30, v15, v24);
                if ( LastError )
                  goto LABEL_19;
              }
              SymbolicLinkDevice = GetSymbolicLinkDevice((int)v4, (int)v4, v30, &v29, v14, v23);
              Data1 = (void *)v29.Data1;
              LastError = SymbolicLinkDevice;
              if ( !SymbolicLinkDevice )
              {
                LastError = UsbHelper_GetDeviceSpeed(v28, v16, v25);
                if ( !LastError )
                {
                  *(_DWORD *)(a2 + 4) = *(_DWORD *)v28;
                  LastError = UsbHelper_GetDeviceSpeedInformation(v28, v17, v26);
                  if ( !LastError )
                  {
                    v7 = v28[0];
                    *(_BYTE *)a2 = (v28[0] & 2) != 0;
                    if ( (v7 & 1) != 0 )
                      *(_DWORD *)(a2 + 4) = 3;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_19:
  _free(Data1);
  if ( v4 != (void *)-1 )
    DevObjDestroyDeviceInfoList(v4);
  return LastError;
}
