/*
 * XREFs of ?_WaitForWindowReadyForPresentation@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102FB5E3
 * Callers:
 *     ?_ShowViewAsync@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F9E03 (-_ShowViewAsync@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x100A567D (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_5fe83fc3ef1fd8b6ef09dd732dee1468___ @ 0x101441AE (Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal--_ea_101441AE.c)
 *     _lambda_5fe83fc3ef1fd8b6ef09dd732dee1468_::__lambda_5fe83fc3ef1fd8b6ef09dd732dee1468_ @ 0x101448D6 (_lambda_5fe83fc3ef1fd8b6ef09dd732dee1468_--__lambda_5fe83fc3ef1fd8b6ef09dd732dee1468_.c)
 *     ?Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x1019E3D0 (-Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::_)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_76a6775afb32c878d838fda811b8a431___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_76a6775afb32c878d838fda811b8a431___ @ 0x101B6A15 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__std_ea_101B6A15.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@U?$less@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@6@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@std@@@std@@@2@ABV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x101DE501 (-find@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x101EE592 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UINtUserViewWrapp.c)
 *     wil::ResultFromException__lambda_e974ebe308a5c68272af8acf1220fd20___ @ 0x102DA80C (wil--ResultFromException__lambda_e974ebe308a5c68272af8acf1220fd20___.c)
 */

void *__thiscall NotesManager::_WaitForWindowReadyForPresentation(
        NotesManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  void *v3; // esi
  int v4; // edx
  bool v5; // zf
  bool v6; // al
  int *v7; // eax
  int v8; // esi
  int v9; // eax
  int v10; // edx
  unsigned int v12; // [esp+0h] [ebp-78h]
  const char *v13; // [esp+4h] [ebp-74h]
  int v14; // [esp+8h] [ebp-70h]
  _DWORD v15[7]; // [esp+10h] [ebp-68h] BYREF
  NotesManager *v16; // [esp+2Ch] [ebp-4Ch] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v17; // [esp+30h] [ebp-48h] BYREF
  int v18; // [esp+34h] [ebp-44h] BYREF
  _BYTE v19[8]; // [esp+38h] [ebp-40h] BYREF
  char *v20; // [esp+40h] [ebp-38h]
  int v21; // [esp+44h] [ebp-34h] BYREF
  int v22; // [esp+48h] [ebp-30h] BYREF
  int *v23; // [esp+4Ch] [ebp-2Ch] BYREF
  int v24; // [esp+50h] [ebp-28h] BYREF
  int v25; // [esp+54h] [ebp-24h] BYREF
  int v26; // [esp+58h] [ebp-20h] BYREF
  int v27; // [esp+5Ch] [ebp-1Ch] BYREF
  int v28; // [esp+60h] [ebp-18h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v29; // [esp+64h] [ebp-14h] BYREF
  bool v30; // [esp+6Bh] [ebp-Dh]
  int v31; // [esp+74h] [ebp-4h]
  void *retaddr; // [esp+7Ch] [ebp+4h]

  v29 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v29);
  v31 = 1;
  v26 = 0;
  v3 = (void *)Microsoft::WRL::ComPtr<INtUserViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
                 &v29,
                 &v26);
  if ( (int)v3 >= 0 )
  {
    v3 = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, int))(*(_DWORD *)a2 + 196))(
                   *(_DWORD *)(*(_DWORD *)a2 + 196),
                   a2,
                   4);
    if ( (int)v3 < 0 )
    {
      v4 = 3680;
      goto LABEL_5;
    }
    v20 = (char *)this + 188;
    AcquireSRWLockShared((PSRWLOCK)this + 47);
    LOBYTE(v31) = 2;
    std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>,EventRegistrationToken,std::less<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const,EventRegistrationToken>>,0>>::find(
      (int *)this + 48,
      &v23,
      &v29);
    v5 = v23 == *((int **)this + 48);
    LOBYTE(v31) = 1;
    v6 = v5;
    v30 = v5;
    if ( this != (NotesManager *)-188 )
    {
      ReleaseSRWLockShared((PSRWLOCK)this + 47);
      v6 = v30;
    }
    if ( v6 )
    {
      v15[3] = 0;
      v15[0] = this;
      v15[2] = NotesManager::_OnClientWindowReadyForPresentationChanged;
      v7 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::___Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_76a6775afb32c878d838fda811b8a431___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_76a6775afb32c878d838fda811b8a431___(
             &v25,
             v15);
      v8 = *v7;
      v24 = *v7;
      *v7 = 0;
      v9 = v25;
      if ( v25 )
      {
        v25 = 0;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v9);
      }
      LOBYTE(v31) = 3;
      v28 = 0;
      v22 = 2;
      v21 = v8;
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v28);
      Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
        &v28,
        (int)&_GUID_8cecdf70_ced8_5bc7_84a7_d80615fedcdd,
        &v21,
        &v22);
      LOBYTE(v31) = 4;
      v16 = this;
      v17 = v29;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v17);
      LOBYTE(v31) = 5;
      v18 = v28;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v18);
      LOBYTE(v31) = 6;
      Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_5fe83fc3ef1fd8b6ef09dd732dee1468___(&v27);
      LOBYTE(v31) = 8;
      lambda_5fe83fc3ef1fd8b6ef09dd732dee1468_::__lambda_5fe83fc3ef1fd8b6ef09dd732dee1468_((int *)&v16);
      v3 = (void *)(*(int (__thiscall **)(_DWORD, int, int, _BYTE *))(*(_DWORD *)v26 + 40))(
                     *(_DWORD *)(*(_DWORD *)v26 + 40),
                     v26,
                     v27,
                     v19);
      if ( (int)v3 < 0 )
      {
        v10 = 3720;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          v10,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v3,
          v12,
          v13,
          v14);
        LOBYTE(v31) = 4;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
        LOBYTE(v31) = 9;
        Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v28);
        LOBYTE(v31) = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
        goto LABEL_19;
      }
      v15[4] = this;
      v15[5] = &v29;
      v15[6] = v19;
      v3 = (void *)wil::ResultFromException__lambda_e974ebe308a5c68272af8acf1220fd20___();
      if ( (int)v3 < 0 )
      {
        v10 = 3726;
        goto LABEL_15;
      }
      LOBYTE(v31) = 4;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
      LOBYTE(v31) = 10;
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v28);
      LOBYTE(v31) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (void *)0x800704DA,
        v12,
        v13,
        v14);
    }
    v3 = 0;
    goto LABEL_19;
  }
  v4 = 3679;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    v4,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v3,
    v12,
    v13,
    v14);
LABEL_19:
  LOBYTE(v31) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
  v31 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v29);
  return v3;
}
