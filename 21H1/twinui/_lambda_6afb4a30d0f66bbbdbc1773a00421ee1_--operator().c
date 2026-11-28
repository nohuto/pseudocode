/*
 * XREFs of _lambda_6afb4a30d0f66bbbdbc1773a00421ee1_::operator() @ 0x1013CF8C
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::_)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_6afb4a30d0f66bbbdbc1773a00421ee1___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::Invoke @ 0x1013D490 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_Windows--Foundation--ITyp_ea_1013D490.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YG?AV?$ComPtr@UIInspectable@@@WRL@Microsoft@@AAVWeakRef@23@@Z @ 0x100ADA53 (--$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YG-AV-$ComPtr@UIInspectable@@@WRL@Microsoft@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _lambda_d39721e7b72d4896e53ffd05b0e1ce64_::operator() @ 0x1013D279 (_lambda_d39721e7b72d4896e53ffd05b0e1ce64_--operator().c)
 *     ?Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x1019E3D0 (-Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QAE@XZ @ 0x101E61D2 (--1ActivityThreadWatcher@wil@@QAE@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE?AVActivityThreadWatcher@2@XZ @ 0x101E6B0D (-ContinueOnCurrentThread@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0E.c)
 *     ??$Unmarshal@U?$ITypedEventHandler@PAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@CMarshaledInterface@@QAEJV?$ComPtrRef@V?$ComPtr@U?$ITypedEventHandler@PAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x10257ACE (--$Unmarshal@U-$ITypedEventHandler@PAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windo.c)
 *     ??$IncomingWindowReadinessEvent@PAUHWND__@@@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QAEX$$QAPAUHWND__@@@Z @ 0x1025BCAB (--$IncomingWindowReadinessEvent@PAUHWND__@@@WaitForWindowReadyForPresentation@SingleViewExperien.c)
 */

void *__thiscall lambda_6afb4a30d0f66bbbdbc1773a00421ee1_::operator()(int this, int a2, int a3)
{
  int v4; // edi
  int v5; // eax
  void *v6; // eax
  void *v7; // esi
  int v8; // edx
  unsigned int v10; // [esp+0h] [ebp-60h]
  const char *v11; // [esp+4h] [ebp-5Ch]
  int v12; // [esp+8h] [ebp-58h]
  _BYTE v13[36]; // [esp+10h] [ebp-50h] BYREF
  _DWORD v14[2]; // [esp+34h] [ebp-2Ch] BYREF
  char v15; // [esp+3Ch] [ebp-24h]
  int v16; // [esp+40h] [ebp-20h] BYREF
  int v17; // [esp+44h] [ebp-1Ch] BYREF
  struct IInspectable *v18; // [esp+48h] [ebp-18h] BYREF
  void *v19; // [esp+4Ch] [ebp-14h] BYREF
  _BYTE v20[9]; // [esp+53h] [ebp-Dh] BYREF
  int v21; // [esp+5Ch] [ebp-4h]
  int retaddr; // [esp+64h] [ebp+4h]

  v4 = this + 12;
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(this + 12),
    (wil::details::StoredCallContextInfo *)v13);
  v21 = 0;
  v5 = *(_DWORD *)(this + 4);
  v14[0] = v4;
  v14[1] = v5;
  v15 = 1;
  LOBYTE(v21) = 1;
  if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a2 + 24))(*(_DWORD *)(*(_DWORD *)a2 + 24), a2, &v17) >= 0 )
  {
    v16 = v17;
    SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::IncomingWindowReadinessEvent<HWND__ *>(&v16);
  }
  ExperienceManagerUtils::AsStrong<IInspectable>(&v18, (Microsoft::WRL::WeakRef *)this);
  LOBYTE(v21) = 2;
  if ( !v18 )
    goto LABEL_14;
  v6 = (void *)(*(int (__thiscall **)(_DWORD, int, _BYTE *))(*(_DWORD *)a3 + 24))(
                 *(_DWORD *)(*(_DWORD *)a3 + 24),
                 a3,
                 v20);
  v7 = v6;
  if ( (int)v6 >= 0 )
  {
    if ( v20[0] )
    {
      v19 = 0;
      LOBYTE(v21) = 3;
      v7 = (void *)CMarshaledInterface::Unmarshal<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>(
                     (CMarshaledInterface *)(this + 8),
                     &v19);
      if ( (int)v7 < 0 )
      {
        v8 = 859;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          v8,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          v7,
          v10,
          v11,
          v12);
        LOBYTE(v21) = 2;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
        goto LABEL_15;
      }
      v7 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)v19 + 12))(
                     *(_DWORD *)(*(_DWORD *)v19 + 12),
                     v19,
                     a2,
                     a3);
      if ( (int)v7 < 0 )
      {
        v8 = 860;
        goto LABEL_11;
      }
      LOBYTE(v21) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (void *)0x80070015,
        v10,
        v11,
        v12);
    }
LABEL_14:
    v7 = 0;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    854,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    v6,
    v10,
    v11,
    v12);
LABEL_15:
  LOBYTE(v21) = 1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&v18);
  LOBYTE(v21) = 0;
  v15 = 0;
  lambda_d39721e7b72d4896e53ffd05b0e1ce64_::operator()(v14);
  v21 = -1;
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v13);
  return v7;
}
