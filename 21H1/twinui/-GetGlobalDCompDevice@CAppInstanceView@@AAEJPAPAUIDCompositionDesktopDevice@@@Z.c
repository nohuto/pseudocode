/*
 * XREFs of ?GetGlobalDCompDevice@CAppInstanceView@@AAEJPAPAUIDCompositionDesktopDevice@@@Z @ 0x1030B4E9
 * Callers:
 *     ?_EnsureApplicationActivated@CAppInstanceView@@AAEJPAUHWND__@@PBG1W4ACTIVATEOPTIONSINTERNAL@@ABUtagRECT@@PAUIInspectable@@PA_N@Z @ 0x10310609 (-_EnsureApplicationActivated@CAppInstanceView@@AAEJPAUHWND__@@PBG1W4ACTIVATEOPTIONSINTERNAL@@ABU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall CAppInstanceView::GetGlobalDCompDevice(IUnknown **this, struct IDCompositionDesktopDevice **a2)
{
  void *Service; // esi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-20h]
  const char *v7; // [esp+4h] [ebp-1Ch]
  int v8; // [esp+8h] [ebp-18h]
  void *ppvOut[4]; // [esp+10h] [ebp-10h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  ppvOut[0] = 0;
  *a2 = 0;
  ppvOut[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
  Service = (void *)IUnknown_QueryService(
                      this[4],
                      &IID_IFilePickerInternal,
                      &_GUID_f70a69b9_b79a_49c3_891e_7b184a645fbf,
                      ppvOut);
  if ( (int)Service >= 0 )
  {
    Service = (void *)(*(int (__thiscall **)(_DWORD, void *, struct IDCompositionDesktopDevice **))(*(_DWORD *)ppvOut[0]
                                                                                                  + 12))(
                        *(_DWORD *)(*(_DWORD *)ppvOut[0] + 12),
                        ppvOut[0],
                        a2);
    if ( (int)Service >= 0 )
    {
      Service = 0;
      goto LABEL_7;
    }
    v4 = 1936;
  }
  else
  {
    v4 = 1935;
  }
  wil::details::in1diag3::Return_Hr(
    v4,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    Service,
    v6,
    v7,
    v8);
LABEL_7:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
  return Service;
}
