/*
 * XREFs of _IsKnownDXPDevice @ 0x1802C29F4
 * Callers:
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z @ 0x1802C4F24 (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800614DC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800930A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Create@CAutoplayDeviceHandler@@SAJPEAPEAUIAutoplayDeviceHandler@@PEBG@Z @ 0x18036816C (-Create@CAutoplayDeviceHandler@@SAJPEAPEAUIAutoplayDeviceHandler@@PEBG@Z.c)
 *     ?GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z @ 0x180368D00 (-GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IsKnownDXPDevice(LPCWSTR lpString2, _DWORD *a2, _DWORD *a3)
{
  int DeviceProperties; // edi
  struct IAutoplayDeviceHandler *v7; // rbx
  LSTATUS v8; // eax
  struct IAutoplayDeviceHandler *v10; // [rsp+50h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-20h] BYREF
  unsigned int v13; // [rsp+68h] [rbp-18h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-10h] BYREF

  *a3 = 0;
  *a2 = 0;
  v10 = 0LL;
  DeviceProperties = CAutoplayDeviceHandler::Create(&v10, lpString2);
  v7 = v10;
  if ( DeviceProperties >= 0 )
  {
    DeviceProperties = (*(__int64 (__fastcall **)(struct IAutoplayDeviceHandler *))(*(_QWORD *)v10 + 40LL))(v10);
    if ( DeviceProperties >= 0 )
    {
      ppv = 0LL;
      DeviceProperties = GetDeviceProperties(lpString2, &ppv);
      if ( DeviceProperties >= 0 )
      {
        pv = 0LL;
        DeviceProperties = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, LPVOID *))(*(_QWORD *)ppv + 48LL))(
                             ppv,
                             L"DeviceHandlers",
                             &pv);
        if ( DeviceProperties >= 0 )
        {
          v8 = RegCreateKeyExW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\",
                 0,
                 0LL,
                 0,
                 0x20006u,
                 0LL,
                 &hKey,
                 0LL);
          DeviceProperties = v8;
          if ( v8 > 0 )
            DeviceProperties = (unsigned __int16)v8 | 0x80070000;
          if ( DeviceProperties >= 0 )
          {
            if ( SHRegGetDWORD(hKey, (const unsigned __int16 *)pv, L"DXPDeviceCPLDefault", &v13) < 0 )
            {
              DeviceProperties = SHRegSetDWORD(hKey, (const unsigned __int16 *)pv, L"DXPDeviceCPLDefault", 2);
            }
            else
            {
              *a3 = v13 == 1;
              *a2 = v13 != 2;
            }
            RegCloseKey(hKey);
          }
          CoTaskMemFree(pv);
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
    }
  }
  if ( v7 )
    (*(void (__fastcall **)(struct IAutoplayDeviceHandler *))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)DeviceProperties;
}
