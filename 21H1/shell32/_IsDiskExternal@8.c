/*
 * XREFs of _IsDiskExternal@8 @ 0x69CF3B6E
 * Callers:
 *     _GetUSB3DiskSpeedDisplayInformation@8 @ 0x69CF38FA (_GetUSB3DiskSpeedDisplayInformation@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsDeviceExternal@@YGKPAXPAU_DO_DEVINFO_DATA@@PAE@Z @ 0x69CF37E7 (-IsDeviceExternal@@YGKPAXPAU_DO_DEVINFO_DATA@@PAE@Z.c)
 *     ?FindMatchingDeviceInfoData@@YGKPAXKPAU_DO_DEVINFO_DATA@@@Z @ 0x69CF3BFC (-FindMatchingDeviceInfoData@@YGKPAXKPAU_DO_DEVINFO_DATA@@@Z.c)
 */

DWORD __fastcall IsDiskExternal(int a1, _BYTE *a2)
{
  int DeviceInfoList; // edi
  unsigned int MatchingDeviceInfoData; // esi
  DWORD LastError; // eax
  unsigned int v7; // [esp+0h] [ebp-34h]
  struct _DO_DEVINFO_DATA *v8; // [esp+0h] [ebp-34h]
  struct _DO_DEVINFO_DATA *v9; // [esp+4h] [ebp-30h]
  unsigned __int8 *v10; // [esp+4h] [ebp-30h]
  _BYTE v11[36]; // [esp+Ch] [ebp-28h] BYREF

  DeviceInfoList = DevObjCreateDeviceInfoList(0, 0, 0, 0, 0);
  if ( DeviceInfoList != -1 )
  {
    if ( DevObjGetClassDevs(DeviceInfoList, &GUID_DEVINTERFACE_DISK, 0, 18, 0, 0) )
    {
      MatchingDeviceInfoData = FindMatchingDeviceInfoData(v11, v7, v9);
      if ( MatchingDeviceInfoData )
      {
LABEL_8:
        DevObjDestroyDeviceInfoList(DeviceInfoList);
        return MatchingDeviceInfoData;
      }
      LastError = IsDeviceExternal((int)v11, DeviceInfoList, a2, v8, v10);
    }
    else
    {
      LastError = GetLastError();
    }
    MatchingDeviceInfoData = LastError;
    goto LABEL_8;
  }
  return GetLastError();
}
