/*
 * XREFs of ?TransitionToState@CSoftLandingExperienceManager@@AAEJW4SoftLandingViewState@1@@Z @ 0x1024B295
 * Callers:
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x10249980 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@SoftLandingLogging@@KGPAV1@XZ @ 0x1013613F (-Instance@SoftLandingLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x102484FA (--0-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x10248C69 (-Destroy@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Hide@CSoftLandingExperienceManager@@AAEJXZ @ 0x10248F29 (-Hide@CSoftLandingExperienceManager@@AAEJXZ.c)
 *     ?NoOp_SameStateTransition@EM_TransitionToStateActivity@SoftLandingTelemetry@@QAEXXZ @ 0x1024901E (-NoOp_SameStateTransition@EM_TransitionToStateActivity@SoftLandingTelemetry@@QAEXXZ.c)
 *     ?StartActivity@EM_TransitionToStateActivity@SoftLandingTelemetry@@QAEXII@Z @ 0x1024A8E9 (-StartActivity@EM_TransitionToStateActivity@SoftLandingTelemetry@@QAEXII@Z.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1024ABFB (-Stop@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?UpdateRawInputRegistration@CSoftLandingExperienceManager@@AAEJW4SoftLandingViewState@1@0@Z @ 0x1024B441 (-UpdateRawInputRegistration@CSoftLandingExperienceManager@@AAEJW4SoftLandingViewState@1@0@Z.c)
 *     ?ViewHidden@EM_TransitionToStateActivity@SoftLandingTelemetry@@QAEXXZ @ 0x1024B4AE (-ViewHidden@EM_TransitionToStateActivity@SoftLandingTelemetry@@QAEXXZ.c)
 *     ?ViewShown@EM_TransitionToStateActivity@SoftLandingTelemetry@@QAEXXZ @ 0x1024B4DE (-ViewShown@EM_TransitionToStateActivity@SoftLandingTelemetry@@QAEXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x1024B65C (-reset@-$shared_object@V-$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?SetArgs@CSingleViewShellExperience@@QAEJPAUHSTRING__@@@Z @ 0x1025D973 (-SetArgs@CSingleViewShellExperience@@QAEJPAUHSTRING__@@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QAEJW4ShowOptions@1@@Z @ 0x1025D9E7 (-Show@CSingleViewShellExperience@@QAEJW4ShowOptions@1@@Z.c)
 */

void *__thiscall CSoftLandingExperienceManager::TransitionToState(_DWORD *this, int a2)
{
  unsigned int v3; // esi
  int v4; // eax
  int v5; // ecx
  void *updated; // esi
  int v7; // edx
  struct SoftLandingLogging *v8; // eax
  unsigned int v10; // [esp+0h] [ebp-F4h]
  const char *v11; // [esp+4h] [ebp-F0h]
  int v12; // [esp+8h] [ebp-ECh]
  void **v13; // [esp+10h] [ebp-E4h] BYREF
  _BYTE v14[12]; // [esp+14h] [ebp-E0h] BYREF
  int v15; // [esp+20h] [ebp-D4h]
  int v16; // [esp+2Ch] [ebp-C8h]
  GUID ActivityId; // [esp+34h] [ebp-C0h] BYREF
  _BYTE v18[104]; // [esp+54h] [ebp-A0h] BYREF
  volatile signed __int32 *v19; // [esp+BCh] [ebp-38h] BYREF
  _BYTE v20[4]; // [esp+C8h] [ebp-2Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+CCh] [ebp-28h] BYREF
  HSTRING v22; // [esp+E0h] [ebp-14h]
  int v23; // [esp+F0h] [ebp-4h]
  int retaddr; // [esp+F8h] [ebp+4h]

  v3 = this[54];
  wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v13,
    (int)"EM_TransitionToStateActivity",
    (int)this);
  v13 = &SoftLandingTelemetry::EM_TransitionToStateActivity::`vftable';
  SoftLandingTelemetry::EM_TransitionToStateActivity::StartActivity(
    (SoftLandingTelemetry::EM_TransitionToStateActivity *)&v13,
    v3,
    a2);
  v23 = 0;
  v4 = this[54];
  if ( v4 == a2 )
  {
    SoftLandingTelemetry::EM_TransitionToStateActivity::NoOp_SameStateTransition((SoftLandingTelemetry::EM_TransitionToStateActivity *)&v13);
  }
  else
  {
    updated = (void *)CSoftLandingExperienceManager::UpdateRawInputRegistration(this, v4, a2);
    if ( (int)updated < 0 )
    {
      v7 = 564;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        v7,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        updated,
        v10,
        v11,
        v12);
      goto LABEL_18;
    }
    this[55] = this[54];
    this[54] = a2;
    if ( a2 >= 0 )
    {
      if ( a2 <= 1 )
      {
        v22 = 0;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Internal.ShellExperience.SoftLanding",
          0x2Du,
          0x2Cu);
        updated = (void *)CSingleViewShellExperience::SetArgs((CSingleViewShellExperience *)(this + 14), v22);
        if ( (int)updated < 0 )
        {
          v7 = 574;
          goto LABEL_14;
        }
        updated = (void *)CSingleViewShellExperience::Show(this + 14, 1);
        if ( (int)updated < 0 )
        {
          v7 = 575;
          goto LABEL_14;
        }
        SoftLandingTelemetry::EM_TransitionToStateActivity::ViewShown((SoftLandingTelemetry::EM_TransitionToStateActivity *)&v13);
      }
      else if ( a2 == 2 )
      {
        updated = (void *)CSoftLandingExperienceManager::Hide((CSoftLandingExperienceManager *)this);
        if ( (int)updated < 0 )
        {
          v7 = 579;
          goto LABEL_14;
        }
        SoftLandingTelemetry::EM_TransitionToStateActivity::ViewHidden((SoftLandingTelemetry::EM_TransitionToStateActivity *)&v13);
      }
    }
  }
  wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v13, v5);
  updated = 0;
LABEL_18:
  v13 = &SoftLandingTelemetry::EM_TransitionToStateActivity::`vftable';
  wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v13);
  wil::details::shared_object<wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v20);
  wil::details::shared_buffer::reset(&v19);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v18);
  if ( v16 == 1 )
  {
    v16 = 2;
    v8 = SoftLandingLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v8 + 1), &ActivityId);
  }
  v16 = 3;
  if ( v15 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
  return updated;
}
