/*
 * XREFs of ?Show@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180223354
 * Callers:
 *     ?OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180221D54 (-OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180220474 (--0-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ??1ShowViewExperience@SoftLandingTelemetry@@QEAA@XZ @ 0x18022086C (--1ShowViewExperience@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?ShellNotReady@ShowViewExperience@SoftLandingTelemetry@@QEAAXXZ @ 0x1802232E4 (-ShellNotReady@ShowViewExperience@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ShowViewExperience@SoftLandingTelemetry@@QEAAXXZ @ 0x1802235B0 (-StartActivity@ShowViewExperience@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18022388C (-Stop@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18022E93C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingExperienceManager::Show(CSoftLandingExperienceManager *this)
{
  unsigned int v2; // ebx
  __int64 v3; // r9
  __int64 v4; // rdx
  int v5; // eax
  _QWORD v7[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v7,
    (__int64)"ShowViewExperience");
  v7[0] = &SoftLandingTelemetry::ShowViewExperience::`vftable';
  SoftLandingTelemetry::ShowViewExperience::StartActivity((SoftLandingTelemetry::ShowViewExperience *)v7);
  if ( !*((_BYTE *)this + 376) )
  {
    SoftLandingTelemetry::ShowViewExperience::ShellNotReady((SoftLandingTelemetry::ShowViewExperience *)v7);
    goto LABEL_9;
  }
  if ( *((_DWORD *)this + 42) != 1 || *((_DWORD *)this + 36) )
  {
    v5 = CSingleViewShellExperience::Show((char *)this + 104, 3LL);
    v2 = v5;
    if ( v5 < 0 )
    {
      v3 = (unsigned int)v5;
      v4 = 426LL;
      goto LABEL_7;
    }
LABEL_9:
    wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v7);
    v2 = 0;
    goto LABEL_10;
  }
  v2 = -2147019873;
  v3 = 2147947423LL;
  v4 = 430LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)v3);
LABEL_10:
  SoftLandingTelemetry::ShowViewExperience::~ShowViewExperience((SoftLandingTelemetry::ShowViewExperience *)v7);
  return v2;
}
