/*
 * XREFs of ?Show@CSoftLandingExperienceManager@@AAEJXZ @ 0x1024A7D6
 * Callers:
 *     ?OnNewNotification@CSoftLandingExperienceManager@@AAEJXZ @ 0x102496CF (-OnNewNotification@CSoftLandingExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@SoftLandingLogging@@KGPAV1@XZ @ 0x1013613F (-Instance@SoftLandingLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x102484FA (--0-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x10248C69 (-Destroy@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?ShellNotReady@ShowViewExperience@SoftLandingTelemetry@@QAEXXZ @ 0x1024A7A6 (-ShellNotReady@ShowViewExperience@SoftLandingTelemetry@@QAEXXZ.c)
 *     ?StartActivity@ShowViewExperience@SoftLandingTelemetry@@QAEXXZ @ 0x1024AA03 (-StartActivity@ShowViewExperience@SoftLandingTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1024ABFB (-Stop@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?reset@?$shared_object@V?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x1024B65C (-reset@-$shared_object@V-$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Show@CSingleViewShellExperience@@QAEJW4ShowOptions@1@@Z @ 0x1025D9E7 (-Show@CSingleViewShellExperience@@QAEJW4ShowOptions@1@@Z.c)
 */

int __thiscall CSoftLandingExperienceManager::Show(CSoftLandingExperienceManager *this)
{
  int v2; // esi
  int v3; // edx
  int v4; // ecx
  struct SoftLandingLogging *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-DCh]
  const char *v8; // [esp+4h] [ebp-D8h]
  int v9; // [esp+8h] [ebp-D4h]
  void **v10; // [esp+10h] [ebp-CCh] BYREF
  _BYTE v11[12]; // [esp+14h] [ebp-C8h] BYREF
  int v12; // [esp+20h] [ebp-BCh]
  int v13; // [esp+2Ch] [ebp-B0h]
  GUID ActivityId; // [esp+34h] [ebp-A8h] BYREF
  _BYTE v15[104]; // [esp+54h] [ebp-88h] BYREF
  volatile signed __int32 *v16; // [esp+BCh] [ebp-20h] BYREF
  _BYTE v17[16]; // [esp+C8h] [ebp-14h] BYREF
  int v18; // [esp+D8h] [ebp-4h]
  int retaddr; // [esp+E0h] [ebp+4h]

  wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v10,
    (int)"ShowViewExperience",
    (int)this);
  v10 = &SoftLandingTelemetry::ShowViewExperience::`vftable';
  SoftLandingTelemetry::ShowViewExperience::StartActivity((SoftLandingTelemetry::ShowViewExperience *)&v10);
  v18 = 0;
  if ( *((_BYTE *)this + 264) )
  {
    if ( *((_DWORD *)this + 25) == 1 && !*((_DWORD *)this + 19) )
    {
      v2 = -2147019873;
      v3 = 430;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        v3,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (void *)v2,
        v7,
        v8,
        v9);
      goto LABEL_10;
    }
    v2 = CSingleViewShellExperience::Show((char *)this + 56, 3);
    if ( v2 < 0 )
    {
      v3 = 426;
      goto LABEL_7;
    }
  }
  else
  {
    SoftLandingTelemetry::ShowViewExperience::ShellNotReady((SoftLandingTelemetry::ShowViewExperience *)&v10);
  }
  wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v4);
  v2 = 0;
LABEL_10:
  v10 = &SoftLandingTelemetry::ShowViewExperience::`vftable';
  wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v10);
  wil::details::shared_object<wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v17);
  wil::details::shared_buffer::reset(&v16);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v15);
  if ( v13 == 1 )
  {
    v13 = 2;
    v5 = SoftLandingLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v5 + 1), &ActivityId);
  }
  v13 = 3;
  if ( v12 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v11);
  return v2;
}
