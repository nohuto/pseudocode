/*
 * XREFs of ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z @ 0x1025F347
 * Callers:
 *     ?ShowViewAsync@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z @ 0x1025DCDD (-ShowViewAsync@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x100A567D (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Destroy@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x100AD112 (-Destroy@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 *     ?reset@?$shared_object@V?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x100AE227 (-reset@-$shared_object@V-$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsP.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x100CB665 (--0-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x100D6DAB (-Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QAEJPAUIViewWrapper@ViewManagerI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_6afb4a30d0f66bbbdbc1773a00421ee1___ @ 0x1013CBE7 (Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal--_ea_1013CBE7.c)
 *     _lambda_6afb4a30d0f66bbbdbc1773a00421ee1_::__lambda_6afb4a30d0f66bbbdbc1773a00421ee1_ @ 0x1013CE3C (_lambda_6afb4a30d0f66bbbdbc1773a00421ee1_--__lambda_6afb4a30d0f66bbbdbc1773a00421ee1_.c)
 *     _lambda_d39721e7b72d4896e53ffd05b0e1ce64_::operator() @ 0x1013D279 (_lambda_d39721e7b72d4896e53ffd05b0e1ce64_--operator().c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x101EE592 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UINtUserViewWrapp.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::_)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_5b7d1f3c506f4b60c804a9abd0b4f60e___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_5b7d1f3c506f4b60c804a9abd0b4f60e___ @ 0x1025BCFB (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__std_ea_1025BCFB.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@ABV01@@Z @ 0x1025C6A3 (--0-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflec_ea_1025C6A3.c)
 *     ?StartActivity@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QAEXPBG0I_N11@Z @ 0x1025E0D3 (-StartActivity@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QAEXPBG0I_N11@Z.c)
 */

int __thiscall CSingleViewShellExperience::WaitForWindowReadyForPresentation(int this, char a2)
{
  int v3; // eax
  int v4; // edi
  const unsigned __int16 *StringRawBuffer; // ebx
  const unsigned __int16 *v6; // esi
  int v7; // ecx
  int v8; // ebx
  void *v9; // eax
  void *v10; // eax
  void *v11; // eax
  int v12; // ebx
  unsigned int *v13; // eax
  unsigned int v14; // edi
  int v15; // eax
  int v16; // esi
  void *v17; // eax
  struct SingleViewExperienceLogging *v18; // eax
  HSTRING v20; // [esp-8h] [ebp-1ECh]
  unsigned int v21; // [esp+0h] [ebp-1E4h]
  const char *v22; // [esp+4h] [ebp-1E0h]
  int v23; // [esp+8h] [ebp-1DCh]
  _DWORD v24[2]; // [esp+10h] [ebp-1D4h] BYREF
  unsigned int v25; // [esp+18h] [ebp-1CCh] BYREF
  int v26; // [esp+1Ch] [ebp-1C8h] BYREF
  _DWORD v27[2]; // [esp+20h] [ebp-1C4h] BYREF
  char v28; // [esp+28h] [ebp-1BCh]
  int v29; // [esp+2Ch] [ebp-1B8h] BYREF
  int v30; // [esp+30h] [ebp-1B4h]
  unsigned int v31; // [esp+34h] [ebp-1B0h] BYREF
  int v32; // [esp+38h] [ebp-1ACh] BYREF
  int v33; // [esp+3Ch] [ebp-1A8h] BYREF
  unsigned int v34; // [esp+40h] [ebp-1A4h] BYREF
  bool v35[4]; // [esp+44h] [ebp-1A0h] BYREF
  int v36; // [esp+48h] [ebp-19Ch] BYREF
  int v37[2]; // [esp+4Ch] [ebp-198h] BYREF
  int v38; // [esp+54h] [ebp-190h] BYREF
  void **v39; // [esp+58h] [ebp-18Ch] BYREF
  int v40; // [esp+114h] [ebp-D0h] BYREF
  char v41[12]; // [esp+118h] [ebp-CCh] BYREF
  int v42; // [esp+124h] [ebp-C0h]
  int v43; // [esp+130h] [ebp-B4h]
  GUID v44; // [esp+138h] [ebp-ACh] BYREF
  char v45[104]; // [esp+158h] [ebp-8Ch] BYREF
  volatile signed __int32 *v46; // [esp+1C0h] [ebp-24h] BYREF
  volatile signed __int32 *v47; // [esp+1CCh] [ebp-18h] BYREF
  int v48; // [esp+1E0h] [ebp-4h]
  void *retaddr; // [esp+1E8h] [ebp+4h]

  v36 = this;
  v3 = *(_DWORD *)(this + 12);
  v31 = -1;
  (*(void (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v3 + 200))(
    *(_DWORD *)(*(_DWORD *)v3 + 200),
    v3,
    &v31);
  v35[0] = *(_QWORD *)(this + 88) != 0LL;
  v4 = *(_DWORD *)(this + 52);
  v20 = *(HSTRING *)(this + 8);
  v34 = v31;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v20, 0);
  v6 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(v36 + 4), 0);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v40,
    (int)"WaitForWindowReadyForPresentation",
    v7);
  v40 = (int)&SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::`vftable';
  SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::StartActivity(
    (SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *)&v40,
    v6,
    StringRawBuffer,
    v34,
    v4 != 0,
    v35[0],
    *(_BYTE *)(v36 + 33));
  v48 = 2;
  v8 = v36;
  v27[0] = &v40;
  v27[1] = v36;
  v28 = 1;
  v32 = 0;
  v9 = (void *)Microsoft::WRL::ComPtr<INtUserViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
                 (_DWORD *)(v36 + 12),
                 &v32);
  v30 = (int)v9;
  if ( (int)v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      810,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v9,
      v21,
      v22,
      v23);
LABEL_10:
    v12 = v30;
    goto LABEL_18;
  }
  v10 = ShellExperienceHelpers::NavigationLevelOverrideHelper::Navigate((_DWORD *)(v8 + 52), *(_DWORD *)(v8 + 12), 4);
  if ( (int)v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v10,
      v21,
      v22,
      v23);
  if ( (a2 & 1) == 0 )
  {
    v30 = (*(int (__thiscall **)(_DWORD))(**(_DWORD **)(v8 + 60) + 36))(*(_DWORD *)(v8 + 60));
    if ( v30 < 0 && (a2 & 4) != 0 )
    {
      v11 = (void *)(*(int (__thiscall **)(_DWORD, int))(**(_DWORD **)(v8 + 64) + 36))(*(_DWORD *)(v8 + 64), v8);
      if ( (int)v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          v11,
          v21,
          v22,
          v23);
      goto LABEL_10;
    }
  }
  if ( !*(_QWORD *)(v8 + 88) )
  {
    v24[0] = v8;
    v24[1] = CSingleViewShellExperience::OnClientWindowReadyForPresentationChanged;
    v13 = (unsigned int *)Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::___Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_5b7d1f3c506f4b60c804a9abd0b4f60e___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_5b7d1f3c506f4b60c804a9abd0b4f60e___(
                            &v29,
                            v24);
    v14 = *v13;
    v34 = *v13;
    *v13 = 0;
    v15 = v29;
    if ( v29 )
    {
      v29 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v15);
    }
    LOBYTE(v48) = 3;
    *(_DWORD *)v35 = *(_DWORD *)(v8 + 68);
    v16 = *(_DWORD *)v35;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)v35);
    LOBYTE(v48) = 4;
    v36 = 0;
    v26 = 2;
    v25 = v14;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v36);
    Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
      &v36,
      (int)&_GUID_8cecdf70_ced8_5bc7_84a7_d80615fedcdd,
      &v25,
      &v26);
    LOBYTE(v48) = 5;
    v37[0] = v16;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v37);
    v37[1] = v8;
    LOBYTE(v48) = 6;
    v38 = v36;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v38);
    LOBYTE(v48) = 5;
    wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)&v39,
      (int)&v40);
    v39 = &SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::`vftable';
    LOBYTE(v48) = 7;
    Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_6afb4a30d0f66bbbdbc1773a00421ee1___(&v33);
    LOBYTE(v48) = 9;
    lambda_6afb4a30d0f66bbbdbc1773a00421ee1_::__lambda_6afb4a30d0f66bbbdbc1773a00421ee1_(v37);
    v17 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v32 + 40))(
                    *(_DWORD *)(*(_DWORD *)v32 + 40),
                    v32,
                    v33,
                    v8 + 88);
    v12 = (int)v17;
    if ( (int)v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        869,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v17,
        v21,
        v22,
        v23);
      LOBYTE(v48) = 5;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
      LOBYTE(v48) = 10;
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v36);
      LOBYTE(v48) = 3;
      Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((int *)v35);
      LOBYTE(v48) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v34);
      goto LABEL_18;
    }
    v28 = 0;
    LOBYTE(v48) = 5;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
    LOBYTE(v48) = 11;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v36);
    LOBYTE(v48) = 3;
    Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((int *)v35);
    LOBYTE(v48) = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v34);
  }
  v12 = 0;
LABEL_18:
  LOBYTE(v48) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
  LOBYTE(v48) = 0;
  if ( v28 )
  {
    v28 = 0;
    lambda_d39721e7b72d4896e53ffd05b0e1ce64_::operator()((int)v27);
  }
  v48 = -1;
  v40 = (int)&SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::`vftable';
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v40);
  v48 = 12;
  wil::details::shared_object<wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v47);
  LOBYTE(v48) = 14;
  wil::details::shared_buffer::reset(&v46);
  LOBYTE(v48) = 13;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v45);
  if ( v43 == 1 )
  {
    v43 = 2;
    v18 = SingleViewExperienceLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v18 + 1), &v44);
  }
  v43 = 3;
  LOBYTE(v48) = 12;
  if ( v42 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v41);
  return v12;
}
