/*
 * XREFs of ?OnViewCreated@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x102590F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x100A567D (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ??1?$CSmuggledObject@VCFileOpenPickerUIBase@@@@QAE@XZ @ 0x100AD65C (--1-$CSmuggledObject@VCFileOpenPickerUIBase@@@@QAE@XZ.c)
 *     ??1?$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100AEDE0 (--1-$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _lambda_b9a9a9094b60de9c0d09975fb8ac2077_::_lambda_b9a9a9094b60de9c0d09975fb8ac2077_ @ 0x1012D153 (_lambda_b9a9a9094b60de9c0d09975fb8ac2077_--_lambda_b9a9a9094b60de9c0d09975fb8ac2077_.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_b9a9a9094b60de9c0d09975fb8ac2077___ @ 0x1013C158 (Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal--Shell--ViewM.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x101EE592 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UINtUserViewWrapp.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::_)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_095ddf997b44420539435b88326254fb___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_095ddf997b44420539435b88326254fb___ @ 0x102577BE (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__std_ea_102577BE.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025B9FE (-WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@S.c)
 */

int __thiscall CBaseTrayFlyoutExperienceManager::OnViewCreated(
        CBaseTrayFlyoutExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  _DWORD *v3; // eax
  void (__thiscall ***v4)(_DWORD, struct CSingleViewShellExperience *); // ebx
  int v5; // edx
  void *v6; // eax
  HWND v7; // eax
  int v8; // esi
  void *v9; // eax
  int *v10; // eax
  int v11; // esi
  void *v12; // eax
  int v14; // [esp-4h] [ebp-80h]
  ExperienceManagerUtils *v15; // [esp+0h] [ebp-7Ch]
  unsigned int v16; // [esp+0h] [ebp-7Ch]
  char *v17; // [esp+4h] [ebp-78h]
  const char *v18; // [esp+4h] [ebp-78h]
  int v19; // [esp+8h] [ebp-74h]
  _DWORD v20[5]; // [esp+10h] [ebp-6Ch] BYREF
  int v21; // [esp+24h] [ebp-58h] BYREF
  _BYTE v22[4]; // [esp+28h] [ebp-54h] BYREF
  int v23; // [esp+2Ch] [ebp-50h] BYREF
  int v24; // [esp+30h] [ebp-4Ch] BYREF
  int v25; // [esp+34h] [ebp-48h] BYREF
  int v26; // [esp+38h] [ebp-44h] BYREF
  struct CSingleViewShellExperience *v27; // [esp+3Ch] [ebp-40h]
  int v28; // [esp+40h] [ebp-3Ch] BYREF
  int v29; // [esp+44h] [ebp-38h] BYREF
  _BYTE v30[48]; // [esp+48h] [ebp-34h] BYREF
  int v31; // [esp+78h] [ebp-4h]
  void *retaddr; // [esp+80h] [ebp+4h]

  v27 = a2;
  v3 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v3 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v3,
      (unsigned __int8 *)&byte_100561B7,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v30);
  v4 = (void (__thiscall ***)(_DWORD, struct CSingleViewShellExperience *))*((_DWORD *)this + 63);
  if ( v4 )
    (**v4)(v4, v27);
  if ( *((_BYTE *)this + 329) )
  {
    v5 = *((_DWORD *)this + 2);
    if ( v5 )
    {
      v6 = (void *)(*(int (__thiscall **)(_DWORD, int, char *, char *))(*(_DWORD *)v5 + 12))(
                     *(_DWORD *)(*(_DWORD *)v5 + 12),
                     v5,
                     this != (CBaseTrayFlyoutExperienceManager *)24 ? (char *)this - 12 : 0,
                     (char *)this + 332);
      if ( (int)v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
          v6,
          (unsigned int)v15,
          v17,
          v19);
    }
  }
  v7 = ExperienceManagerUtils::WindowFromViewWrapper(
         v15,
         (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v17);
  if ( !v7 || SetPropW(v7, L"UIA_WindowPatternEnabled", HANDLE_FLAG_INHERIT) )
  {
    v28 = 0;
    v31 = 0;
    v9 = (void *)Microsoft::WRL::ComPtr<INtUserViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
                   (_DWORD *)v27 + 3,
                   &v28);
    v8 = (int)v9;
    if ( (int)v9 >= 0 )
    {
      v20[2] = CBaseTrayFlyoutExperienceManager::OnClientWindowReadyForPresentationChanged;
      v20[0] = (char *)this - 24;
      v20[3] = 0;
      v10 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::___Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_095ddf997b44420539435b88326254fb___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_095ddf997b44420539435b88326254fb___(
              &v26,
              v20);
      v11 = *v10;
      *v10 = 0;
      v21 = v11;
      if ( v26 )
      {
        v14 = v26;
        v26 = 0;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v14);
      }
      v29 = 0;
      v24 = 2;
      v23 = v11;
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v29);
      Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
        &v29,
        (int)&_GUID_8cecdf70_ced8_5bc7_84a7_d80615fedcdd,
        &v23,
        &v24);
      lambda_b9a9a9094b60de9c0d09975fb8ac2077_::_lambda_b9a9a9094b60de9c0d09975fb8ac2077_(
        (CMarshaledInterface *)v22,
        (struct CMarshaledInterface *)&v29);
      Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_b9a9a9094b60de9c0d09975fb8ac2077___(&v25);
      LOBYTE(v31) = 3;
      CSmuggledObject<CFileOpenPickerUIBase>::~CSmuggledObject<CFileOpenPickerUIBase>(v22);
      v12 = (void *)(*(int (__thiscall **)(_DWORD, int, int, char *))(*(_DWORD *)v28 + 40))(
                      *(_DWORD *)(*(_DWORD *)v28 + 40),
                      v28,
                      v25,
                      (char *)this + 344);
      v8 = (int)v12;
      if ( (int)v12 >= 0 )
        v8 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          171,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
          v12,
          v16,
          v18,
          v19);
      Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(&v25);
      CSmuggledObject<CFileOpenPickerUIBase>::~CSmuggledObject<CFileOpenPickerUIBase>(&v29);
      Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(&v21);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        144,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        v9,
        v16,
        v18,
        v19);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(&v28);
  }
  else
  {
    v8 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      140,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      (void *)0x80004005,
      v16,
      v18,
      v19);
  }
  return v8;
}
