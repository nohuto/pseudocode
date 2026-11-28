/*
 * XREFs of ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x1802260FC
 * Callers:
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180223F60 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x18009D3D8 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180222344 (--0-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ??1EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAA@XZ @ 0x1802226E4 (--1EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?NoOp_SameStateTransition@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ @ 0x1802233E8 (-NoOp_SameStateTransition@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?RegisterForRawInput@CSoftLandingExperienceManager@@AEAAJ_N@Z @ 0x180224B8C (-RegisterForRawInput@CSoftLandingExperienceManager@@AEAAJ_N@Z.c)
 *     ?StartActivity@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXII@Z @ 0x180225320 (-StartActivity@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXII@Z.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18022575C (-Stop@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?ViewHidden@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ @ 0x18022631C (-ViewHidden@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?ViewShown@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ @ 0x18022638C (-ViewShown@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x18023077C (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18023080C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingExperienceManager::TransitionToState(_DWORD *a1, int a2)
{
  int v4; // ebx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v5; // rdx
  unsigned int v6; // eax
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  int v13; // eax
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-D8h] BYREF
  HSTRING v16; // [rsp+48h] [rbp-C0h]
  _QWORD v17[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v4 = a1[78];
  wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"EM_TransitionToStateActivity");
  v17[0] = &SoftLandingTelemetry::EM_TransitionToStateActivity::`vftable';
  SoftLandingTelemetry::EM_TransitionToStateActivity::StartActivity(
    (SoftLandingTelemetry::EM_TransitionToStateActivity *)v17,
    v4,
    a2);
  v6 = a1[78];
  if ( v6 == a2 )
  {
    SoftLandingTelemetry::EM_TransitionToStateActivity::NoOp_SameStateTransition((SoftLandingTelemetry::EM_TransitionToStateActivity *)v17);
    goto LABEL_28;
  }
  if ( v6 <= 1 )
  {
    if ( (unsigned int)a2 > 1 )
    {
      v7 = CSoftLandingExperienceManager::RegisterForRawInput((CSoftLandingExperienceManager *)a1, 0);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 609LL;
        goto LABEL_6;
      }
    }
  }
  else if ( (unsigned int)a2 <= 1 )
  {
    v7 = CSoftLandingExperienceManager::RegisterForRawInput((CSoftLandingExperienceManager *)a1, 1);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 605LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_12;
    }
  }
  v8 = 0;
LABEL_12:
  if ( (v8 & 0x80000000) == 0 )
  {
    a1[79] = a1[78];
    a1[78] = a2;
    if ( a2 >= 0 )
    {
      if ( a2 <= 1 )
      {
        v16 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Internal.ShellExperience.SoftLanding",
          0x2Du,
          0x2Cu);
        v13 = CSingleViewShellExperience::SetArgs((CSingleViewShellExperience *)(a1 + 26), v16);
        v8 = v13;
        if ( v13 >= 0 )
        {
          v13 = CSingleViewShellExperience::Show(a1 + 26, 1LL);
          v8 = v13;
          if ( v13 >= 0 )
          {
            SoftLandingTelemetry::EM_TransitionToStateActivity::ViewShown((SoftLandingTelemetry::EM_TransitionToStateActivity *)v17);
            goto LABEL_28;
          }
          v11 = 575LL;
        }
        else
        {
          v11 = 574LL;
        }
        v10 = (unsigned int)v13;
        goto LABEL_25;
      }
      if ( a2 == 2 )
      {
        v12 = CSingleViewShellExperience::DestroyView((CSingleViewShellExperience *)(a1 + 26), v5);
        v8 = v12;
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1BD,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
            (const char *)(unsigned int)v12);
          v10 = v8;
          v11 = 579LL;
          goto LABEL_25;
        }
        SoftLandingTelemetry::EM_TransitionToStateActivity::ViewHidden((SoftLandingTelemetry::EM_TransitionToStateActivity *)v17);
      }
    }
LABEL_28:
    wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v17, (int)v5);
    v8 = 0;
    goto LABEL_29;
  }
  v10 = v8;
  v11 = 564LL;
LABEL_25:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)v10);
LABEL_29:
  SoftLandingTelemetry::EM_TransitionToStateActivity::~EM_TransitionToStateActivity((SoftLandingTelemetry::EM_TransitionToStateActivity *)v17);
  return v8;
}
