/*
 * XREFs of ?Initialize@CAutoplayUIData@@QAEJPBG_N@Z @ 0x101D4650
 * Callers:
 *     ?TryAddUIData@CAutoplayUIManager@@QAEJPBGPAVCAutoplayDialog@@_NPA_N@Z @ 0x101D4915 (-TryAddUIData@CAutoplayUIManager@@QAEJPBGPAVCAutoplayDialog@@_NPA_N@Z.c)
 *     ?_GetUIData@CAutoplayUIManager@@AAEJPBGPAPAVCAutoplayUIData@@@Z @ 0x101D4A52 (-_GetUIData@CAutoplayUIManager@@AAEJPBGPAPAVCAutoplayUIData@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __thiscall CAutoplayUIData::Initialize(CAutoplayUIData *this, unsigned __int16 *DevicePath, bool a3)
{
  int v4; // esi
  HDEVINFO DeviceInfoList; // edi
  signed int v6; // eax
  signed int v7; // eax
  bool v8; // sf
  signed int LastError; // eax
  bool v10; // sf
  unsigned int v12; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-4h]

  v4 = StringCchCopyW(260, (char *)this + 4, DevicePath, v12, v13);
  *((_BYTE *)this + 556) = a3;
  if ( v4 >= 0 && !a3 )
  {
    DeviceInfoList = SetupDiCreateDeviceInfoList(0, 0);
    if ( DeviceInfoList == (HDEVINFO)-1 )
    {
      LastError = GetLastError();
      v4 = LastError;
      v10 = LastError < 0;
      if ( LastError > 0 )
      {
        v4 = (unsigned __int16)LastError | 0x80070000;
        v10 = 1;
      }
      if ( !v10 )
        return -2147467259;
    }
    else
    {
      *((_DWORD *)this + 141) = 28;
      if ( SetupDiOpenDeviceInterfaceW(
             DeviceInfoList,
             (PCWSTR)DevicePath,
             0,
             (PSP_DEVICE_INTERFACE_DATA)((char *)this + 564)) )
      {
        *((_DWORD *)this + 131) = 28;
        if ( !SetupDiGetDeviceInterfaceDetailW(
                DeviceInfoList,
                (PSP_DEVICE_INTERFACE_DATA)((char *)this + 564),
                0,
                0,
                0,
                (PSP_DEVINFO_DATA)((char *)this + 524)) )
        {
          v6 = GetLastError();
          if ( v6 != 122 )
          {
            if ( v6 > 0 )
              v4 = (unsigned __int16)v6 | 0x80070000;
            else
              v4 = v6;
          }
        }
      }
      else
      {
        v7 = GetLastError();
        v4 = v7;
        v8 = v7 < 0;
        if ( v7 > 0 )
        {
          v4 = (unsigned __int16)v7 | 0x80070000;
          v8 = 1;
        }
        if ( !v8 )
          v4 = -2147467259;
      }
      SetupDiDestroyDeviceInfoList(DeviceInfoList);
    }
  }
  return v4;
}
