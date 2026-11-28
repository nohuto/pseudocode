/*
 * XREFs of ?ClearDeviceStage@@YAJPEBG@Z @ 0x1802BE0AC
 * Callers:
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x1802C5760 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z @ 0x180368D00 (-GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ClearDeviceStage(const unsigned __int16 *a1)
{
  int DeviceProperties; // ebx
  LSTATUS v2; // eax
  LSTATUS v3; // eax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID ppv[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SubKey[336]; // [rsp+50h] [rbp-B0h] BYREF

  ppv[0] = 0LL;
  DeviceProperties = GetDeviceProperties(a1, ppv);
  if ( DeviceProperties >= 0 )
  {
    pv = 0LL;
    DeviceProperties = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, LPVOID *))(*(_QWORD *)ppv[0] + 48LL))(
                         ppv[0],
                         L"DeviceHandlers",
                         &pv);
    if ( DeviceProperties >= 0 )
    {
      DeviceProperties = StringCchPrintfW(
                           SubKey,
                           335LL,
                           L"%s%s",
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\",
                           pv);
      if ( DeviceProperties >= 0 )
      {
        v2 = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20006u, &hKey);
        DeviceProperties = v2;
        if ( v2 > 0 )
          DeviceProperties = (unsigned __int16)v2 | 0x80070000;
        if ( DeviceProperties >= 0 )
        {
          v3 = RegDeleteValueW(hKey, L"DXPDeviceCPLDefault");
          DeviceProperties = v3;
          if ( v3 > 0 )
            DeviceProperties = (unsigned __int16)v3 | 0x80070000;
          RegCloseKey(hKey);
        }
      }
      CoTaskMemFree(pv);
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)ppv);
  return (unsigned int)DeviceProperties;
}
