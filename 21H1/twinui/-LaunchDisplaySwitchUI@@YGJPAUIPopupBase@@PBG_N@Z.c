/*
 * XREFs of ?LaunchDisplaySwitchUI@@YGJPAUIPopupBase@@PBG_N@Z @ 0x1036FDF7
 * Callers:
 *     ?_CreateAndInitializeProjectPage@CDevicesFlow@@AAEJPA_N@Z @ 0x1036F502 (-_CreateAndInitializeProjectPage@CDevicesFlow@@AAEJPA_N@Z.c)
 *     ?_ProjectHandleButtonClickEvent@DevicesUI@@AAEXPAUEvent@DirectUI@@@Z @ 0x1040412D (-_ProjectHandleButtonClickEvent@DevicesUI@@AAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x100AAE1F (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$ActivateInstance@UIInspectable@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x101B674B (--$ActivateInstance@UIInspectable@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIInspectable@@@Z.c)
 *     ??$As@UIDeviceDiscoveryAndPairingBroker@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDeviceDiscoveryAndPairingBroker@@@WRL@Microsoft@@@Details@12@@Z @ 0x1027AAA5 (--$As@UIDeviceDiscoveryAndPairingBroker@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV-$ComPtrR.c)
 */

int __userpurge LaunchDisplaySwitchUI@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IPopupBase *a3,
        const unsigned __int16 *a4,
        bool a5)
{
  int v7; // esi
  int v8; // esi
  unsigned int v10; // [esp+0h] [ebp-34h]
  int *v11; // [esp+4h] [ebp-30h]
  int v12; // [esp+Ch] [ebp-28h] BYREF
  unsigned __int16 v13[2]; // [esp+10h] [ebp-24h] BYREF
  LPVOID ppv; // [esp+14h] [ebp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+18h] [ebp-1Ch] BYREF
  int v16; // [esp+2Ch] [ebp-8h]

  v12 = 1;
  v7 = 0;
  if ( (int)PolicyManager_GetPolicyInt(L"Experience", L"AllowDeviceDiscovery", &v12) < 0 || v12 )
  {
    if ( (SHRegGetBOOLWithREGSAM(
            (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\DevicesFlow",
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)&stru_10083804,
            0,
            v13,
            v10,
            v11) & 0x80000000) == 0
      && *(_DWORD *)v13 )
    {
      ppv = 0;
      v16 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"DevicesFlow.DeviceDiscoveryAndPairingBroker",
        0x2Cu,
        0x2Bu);
      v8 = v16;
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&ppv);
      v7 = Windows::Foundation::ActivateInstance<IInspectable>(&ppv, v8, 0);
      if ( v7 >= 0 )
      {
        *(_DWORD *)v13 = 0;
        v7 = Microsoft::WRL::ComPtr<IInspectable>::As<IDeviceDiscoveryAndPairingBroker>(&ppv, (int *)v13);
        if ( v7 >= 0 )
          v7 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, const WCHAR *, _DWORD))(**(_DWORD **)v13 + 12))(
                 *(_DWORD *)(**(_DWORD **)v13 + 12),
                 *(_DWORD *)v13,
                 0,
                 &pszDefault,
                 0);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v13);
      }
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&ppv);
    }
    else
    {
      ppv = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
      v7 = CoCreateInstance(&CLSID_ProjectionUI, 0, 4u, &_GUID_483c2fd8_0508_47a0_8ab5_69ff5162c0fb, &ppv);
      if ( v7 >= 0 )
      {
        v7 = CoAllowSetForegroundWindow((IUnknown *)ppv, 0);
        if ( v7 >= 0 )
          v7 = (*(int (__thiscall **)(_DWORD, LPVOID, int, int, _DWORD))(*(_DWORD *)ppv + 12))(
                 *(_DWORD *)(*(_DWORD *)ppv + 12),
                 ppv,
                 a2,
                 a1,
                 (unsigned __int8)a3);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    }
  }
  return v7;
}
