/*
 * XREFs of _IsKnownDXPDevice @ 0x69ACE078
 * Callers:
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CGJABU_GUID@@PBGHPAH2PAPAG@Z @ 0x69ACFB9F (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CGJABU_GUID@@PBGHPAH2PAPAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x69968833 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Create@CAutoplayDeviceHandler@@SGJPAPAUIAutoplayDeviceHandler@@PBG@Z @ 0x69B4DEFB (-Create@CAutoplayDeviceHandler@@SGJPAPAUIAutoplayDeviceHandler@@PBG@Z.c)
 *     ?GetDeviceProperties@@YGJPBGPAPAUIHWDeviceCustomProperties@@@Z @ 0x69B4E804 (-GetDeviceProperties@@YGJPBGPAPAUIHWDeviceCustomProperties@@@Z.c)
 */

int __fastcall IsKnownDXPDevice(int a1, _DWORD *a2, _DWORD *a3)
{
  int DeviceProperties; // edi
  LSTATUS v4; // eax
  bool v5; // sf
  struct IAutoplayDeviceHandler **v7; // [esp+0h] [ebp-3Ch]
  const unsigned __int16 *v8; // [esp+0h] [ebp-3Ch]
  const unsigned __int16 *v9; // [esp+0h] [ebp-3Ch]
  const unsigned __int16 *v10; // [esp+0h] [ebp-3Ch]
  const unsigned __int16 *v11; // [esp+4h] [ebp-38h]
  struct IHWDeviceCustomProperties **v12; // [esp+4h] [ebp-38h]
  unsigned int *v13; // [esp+4h] [ebp-38h]
  unsigned int v14; // [esp+4h] [ebp-38h]
  HKEY phkResult; // [esp+1Ch] [ebp-20h] BYREF
  LPVOID pv; // [esp+20h] [ebp-1Ch] BYREF
  int pvData; // [esp+24h] [ebp-18h] BYREF
  void *v19; // [esp+28h] [ebp-14h] BYREF
  int v20; // [esp+38h] [ebp-4h]

  *a3 = 0;
  *a2 = 0;
  v20 = 0;
  DeviceProperties = CAutoplayDeviceHandler::Create(v7, v11);
  if ( DeviceProperties >= 0 )
  {
    DeviceProperties = (*(int (__thiscall **)(_DWORD, _DWORD))(MEMORY[0] + 20))(*(_DWORD *)(MEMORY[0] + 20), 0);
    if ( DeviceProperties >= 0 )
    {
      v19 = 0;
      LOBYTE(v20) = 1;
      DeviceProperties = GetDeviceProperties(v8, v12);
      if ( DeviceProperties >= 0 )
      {
        pv = 0;
        DeviceProperties = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, LPVOID *))(*(_DWORD *)v19 + 24))(
                             *(_DWORD *)(*(_DWORD *)v19 + 24),
                             v19,
                             L"DeviceHandlers",
                             &pv);
        if ( DeviceProperties >= 0 )
        {
          v4 = RegCreateKeyExW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\",
                 0,
                 0,
                 0,
                 0x20006u,
                 0,
                 &phkResult,
                 0);
          DeviceProperties = v4;
          v5 = v4 < 0;
          if ( v4 > 0 )
          {
            DeviceProperties = (unsigned __int16)v4 | 0x80070000;
            v5 = 1;
          }
          if ( !v5 )
          {
            if ( SHRegGetDWORD((const WCHAR *)pv, phkResult, L"DXPDeviceCPLDefault", &pvData, v9, v13) < 0 )
            {
              DeviceProperties = SHRegSetDWORD(
                                   (const WCHAR *)pv,
                                   phkResult,
                                   L"DXPDeviceCPLDefault",
                                   (const unsigned __int16 *)2,
                                   v10,
                                   v14);
            }
            else
            {
              *a3 = pvData == 1;
              *a2 = pvData != 2;
            }
            RegCloseKey(phkResult);
          }
          CoTaskMemFree(pv);
        }
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v19);
    }
  }
  return DeviceProperties;
}
