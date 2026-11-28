/*
 * XREFs of ?_InvokeWin10DevicesFlow@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1028132D
 * Callers:
 *     ?_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AAEJW4ACTIONTYPE@@@Z @ 0x1027B9C5 (-_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AAEJW4ACTIONTYPE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x100AAE1F (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$ActivateInstance@UIInspectable@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x101B674B (--$ActivateInstance@UIInspectable@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIInspectable@@@Z.c)
 *     ??$As@UIDeviceDiscoveryAndPairingBroker@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDeviceDiscoveryAndPairingBroker@@@WRL@Microsoft@@@Details@12@@Z @ 0x1027AAA5 (--$As@UIDeviceDiscoveryAndPairingBroker@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV-$ComPtrR.c)
 */

int __thiscall CImmersiveHotkeyNotification::_InvokeWin10DevicesFlow(CImmersiveHotkeyNotification *this)
{
  int v2; // esi
  void *v3; // eax
  void *v4; // esi
  int v5; // edx
  unsigned int v6; // [esp+0h] [ebp-48h]
  unsigned int v7; // [esp+0h] [ebp-48h]
  int *v8; // [esp+4h] [ebp-44h]
  const char *v9; // [esp+4h] [ebp-44h]
  int v10; // [esp+8h] [ebp-40h]
  unsigned __int16 v11[2]; // [esp+10h] [ebp-38h] BYREF
  CHostExperienceManager *v12; // [esp+14h] [ebp-34h] BYREF
  IUnknown *pUnk; // [esp+18h] [ebp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+1Ch] [ebp-2Ch] BYREF
  int v15; // [esp+30h] [ebp-18h]
  int v16; // [esp+44h] [ebp-4h]
  int retaddr; // [esp+4Ch] [ebp+4h]

  *(_DWORD *)v11 = 1;
  if ( (SHRegGetBOOLWithREGSAM(
          (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\DevicesFlow",
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)&stru_10083804,
          0,
          v11,
          v6,
          v8) & 0x80000000) == 0
    && !*(_DWORD *)v11 )
  {
    return -2147467263;
  }
  v12 = 0;
  v16 = 0;
  v15 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"DevicesFlow.DeviceDiscoveryAndPairingBroker",
    0x2Cu,
    0x2Bu);
  LOBYTE(v16) = 1;
  v2 = v15;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v12);
  v3 = (void *)Windows::Foundation::ActivateInstance<IInspectable>(&v12, v2, 0);
  v4 = v3;
  LOBYTE(v16) = 0;
  v15 = 0;
  if ( (int)v3 >= 0 )
  {
    pUnk = 0;
    LOBYTE(v16) = 2;
    v4 = (void *)Microsoft::WRL::ComPtr<IInspectable>::As<IDeviceDiscoveryAndPairingBroker>(&v12, (int *)&pUnk);
    if ( (int)v4 >= 0 )
    {
      CoAllowSetForegroundWindow(pUnk, 0);
      v4 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int, const WCHAR *, _DWORD))pUnk->__vftable[1].QueryInterface)(
                     pUnk->__vftable[1].QueryInterface,
                     pUnk,
                     1,
                     &pszDefault,
                     0);
      if ( (int)v4 >= 0 )
      {
        v4 = 0;
        goto LABEL_12;
      }
      v5 = 949;
    }
    else
    {
      v5 = 947;
    }
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      v4,
      v7,
      v9,
      v10);
LABEL_12:
    LOBYTE(v16) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pUnk);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    945,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    v3,
    v7,
    v9,
    v10);
LABEL_13:
  v16 = -1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v12);
  return (int)v4;
}
