/*
 * XREFs of ?LaunchDisplaySwitchUI@@YAJPEAUIPopupBase@@PEBG_N@Z @ 0x1803812F8
 * Callers:
 *     ?_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z @ 0x180380644 (-_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z.c)
 *     ?_ProjectHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x180441380 (-_ProjectHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180086B84 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18014EFFC (--$ActivateInstance@V-$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING.c)
 *     ??$As@UIDeviceDiscoveryAndPairingBroker@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDeviceDiscoveryAndPairingBroker@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802546FC (--$As@UIDeviceDiscoveryAndPairingBroker@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPtr.c)
 */

__int64 __fastcall LaunchDisplaySwitchUI(struct IPopupBase *a1, const unsigned __int16 *a2, unsigned __int8 a3)
{
  unsigned int v3; // r14d
  int Instance; // ebx
  IUnknown *pUnk; // [rsp+30h] [rbp-40h] BYREF
  int v9; // [rsp+38h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v12; // [rsp+60h] [rbp-10h]

  v3 = a3;
  v9 = 1;
  Instance = 0;
  if ( (int)PolicyManager_GetPolicyInt(L"Experience", L"AllowDeviceDiscovery", &v9) < 0 || v9 )
  {
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\DevicesFlow",
                (const WCHAR *)L"IsActive",
                0,
                (int *)&pUnk) >= 0
      && (_DWORD)pUnk )
    {
      v10 = 0LL;
      v12 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"DevicesFlow.DeviceDiscoveryAndPairingBroker",
        0x2Cu,
        0x2Bu);
      Instance = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<IInspectable>>(v12, &v10);
      if ( Instance >= 0 )
      {
        pUnk = 0LL;
        Instance = Microsoft::WRL::ComPtr<IInspectable>::As<IDeviceDiscoveryAndPairingBroker>(&v10, (__int64 *)&pUnk);
        if ( Instance >= 0 )
          Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const char *, _QWORD))pUnk->__vftable[1].QueryInterface)(
                       pUnk,
                       0LL,
                       &word_1804A34A3[1],
                       0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
    }
    else
    {
      pUnk = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      Instance = CoCreateInstance(
                   &CLSID_ProjectionUI,
                   0LL,
                   4u,
                   &GUID_483c2fd8_0508_47a0_8ab5_69ff5162c0fb,
                   (LPVOID *)&pUnk);
      if ( Instance >= 0 )
      {
        Instance = CoAllowSetForegroundWindow(pUnk, 0LL);
        if ( Instance >= 0 )
          Instance = ((__int64 (__fastcall *)(IUnknown *, struct IPopupBase *, const unsigned __int16 *, _QWORD))pUnk->__vftable[1].QueryInterface)(
                       pUnk,
                       a1,
                       a2,
                       v3);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    }
  }
  return (unsigned int)Instance;
}
