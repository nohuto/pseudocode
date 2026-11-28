/*
 * XREFs of ?ClearDeviceStage@@YGJPBG@Z @ 0x69ACA508
 * Callers:
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CGKPAX@Z @ 0x69AD01A0 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CGKPAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetDeviceProperties@@YGJPBGPAPAUIHWDeviceCustomProperties@@@Z @ 0x69B4E804 (-GetDeviceProperties@@YGJPBGPAPAUIHWDeviceCustomProperties@@@Z.c)
 */

int __cdecl ClearDeviceStage()
{
  int DeviceProperties; // esi
  LSTATUS v1; // eax
  bool v2; // sf
  LSTATUS v3; // eax
  const unsigned __int16 *v5; // [esp+0h] [ebp-2CCh]
  struct IHWDeviceCustomProperties **v6; // [esp+4h] [ebp-2C8h]
  HKEY phkResult; // [esp+10h] [ebp-2BCh] BYREF
  LPVOID pv; // [esp+14h] [ebp-2B8h] BYREF
  void *v9; // [esp+18h] [ebp-2B4h] BYREF
  WCHAR SubKey[342]; // [esp+1Ch] [ebp-2B0h] BYREF
  int v11; // [esp+2C8h] [ebp-4h]

  v9 = 0;
  v11 = 0;
  DeviceProperties = GetDeviceProperties(v5, v6);
  if ( DeviceProperties >= 0 )
  {
    pv = 0;
    DeviceProperties = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, LPVOID *))(*(_DWORD *)v9 + 24))(
                         *(_DWORD *)(*(_DWORD *)v9 + 24),
                         v9,
                         L"DeviceHandlers",
                         &pv);
    if ( DeviceProperties >= 0 )
    {
      DeviceProperties = StringCchPrintfW(
                           0,
                           SubKey,
                           335,
                           L"%s%s",
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\",
                           pv);
      if ( DeviceProperties >= 0 )
      {
        v1 = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20006u, &phkResult);
        DeviceProperties = v1;
        v2 = v1 < 0;
        if ( v1 > 0 )
        {
          DeviceProperties = (unsigned __int16)v1 | 0x80070000;
          v2 = 1;
        }
        if ( !v2 )
        {
          v3 = RegDeleteValueW(phkResult, L"DXPDeviceCPLDefault");
          DeviceProperties = v3;
          if ( v3 > 0 )
            DeviceProperties = (unsigned __int16)v3 | 0x80070000;
          RegCloseKey(phkResult);
        }
      }
      CoTaskMemFree(pv);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v9);
  return DeviceProperties;
}
