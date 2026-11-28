/*
 * XREFs of ?Initialize@ShellExperienceAppidRegistration@@QAEJPAU?$ITypedEventHandler@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@2345@@Foundation@Windows@@PAUHSTRING__@@1W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@4@PAUIViewEventDispatcher@ViewManagerInterop@894@@Z @ 0x100A579C
 * Callers:
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UAGJPAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PAU?$ITypedEventHandler@PAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PAUEventRegistrationToken@@@Z @ 0x100A5140 (-RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UAGJPAUHSTRING__@@00W4ShellExp.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z @ 0x100A5765 (-Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z.c)
 *     ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100A588A (--4-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAE.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall ShellExperienceAppidRegistration::Initialize(
        HSTRING *this,
        int a2,
        HSTRING a3,
        int a4,
        char a5,
        _DWORD **a6)
{
  void *v7; // eax
  void *v8; // esi
  _DWORD **v9; // edi
  bool v10; // zf
  void *v12; // eax
  unsigned int v13; // [esp+0h] [ebp-28h]
  const char *v14; // [esp+4h] [ebp-24h]
  int v15; // [esp+8h] [ebp-20h]
  _DWORD **v16; // [esp+10h] [ebp-18h] BYREF
  void *v17; // [esp+14h] [ebp-14h]
  int v18[3]; // [esp+18h] [ebp-10h] BYREF
  int v19; // [esp+24h] [ebp-4h]

  v7 = (void *)Microsoft::WRL::Wrappers::HString::Set(this, &a3);
  v8 = v7;
  if ( (int)v7 < 0 )
  {
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\l"
                                "ib\\shellexperiencedispatcher.cpp",
      v7,
      v13,
      v14,
      v15);
    return v8;
  }
  v9 = a6;
  v10 = (a5 & 1) == 0;
  this[1] = (HSTRING)(a5 & 1);
  if ( v10 )
  {
    v7 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, int, HSTRING, int, HSTRING *))(*v9)[6])(
                   (*v9)[6],
                   v9,
                   a2,
                   *this,
                   a4,
                   this + 4);
    v8 = v7;
    if ( (int)v7 >= 0 )
    {
LABEL_4:
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::operator=(v9);
      return 0;
    }
    goto LABEL_5;
  }
  v16 = v9;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v16);
  v19 = 1;
  v18[0] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v18);
  v12 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v9)(
                  **v9,
                  v9,
                  &_GUID_22347704_c4ce_4e82_afeb_c6a00e06cc3a,
                  v18);
  v17 = v12;
  if ( (int)v12 >= 0 )
  {
    v12 = (void *)(*(int (__thiscall **)(_DWORD, int, int, HSTRING, int, HSTRING, HSTRING *))(*(_DWORD *)v18[0] + 24))(
                    *(_DWORD *)(*(_DWORD *)v18[0] + 24),
                    v18[0],
                    a2,
                    *this,
                    a4,
                    this[1],
                    this + 4);
    v17 = v12;
    if ( (int)v12 >= 0 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v18);
      v19 = -1;
      ((void (__thiscall *)(_DWORD, _DWORD **))(*v9)[2])((*v9)[2], v9);
      goto LABEL_4;
    }
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib"
                              "\\shellexperiencedispatcher.cpp",
    v12,
    v13,
    v14,
    v15);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v18);
  v19 = -1;
  ((void (__thiscall *)(_DWORD, _DWORD **))(*v9)[2])((*v9)[2], v9);
  return v17;
}
