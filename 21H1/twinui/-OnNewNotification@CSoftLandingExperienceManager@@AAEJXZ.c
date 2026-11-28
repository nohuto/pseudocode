/*
 * XREFs of ?OnNewNotification@CSoftLandingExperienceManager@@AAEJXZ @ 0x102496CF
 * Callers:
 *     ?OnMessage@CSoftLandingExperienceManager@@UAGJIIJ@Z @ 0x100CAC00 (-OnMessage@CSoftLandingExperienceManager@@UAGJIIJ@Z.c)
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
 *     ?Show@CSoftLandingExperienceManager@@AAEJXZ @ 0x1024A7D6 (-Show@CSoftLandingExperienceManager@@AAEJXZ.c)
 *     ?StartActivity@OnNewNotificationActivity@SoftLandingTelemetry@@QAEXI@Z @ 0x1024A97C (-StartActivity@OnNewNotificationActivity@SoftLandingTelemetry@@QAEXI@Z.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1024ABFB (-Stop@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?reset@?$shared_object@V?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x1024B65C (-reset@-$shared_object@V-$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderTy.c)
 */

void *__thiscall CSoftLandingExperienceManager::OnNewNotification(CSoftLandingExperienceManager *this)
{
  unsigned int v2; // esi
  void *v3; // eax
  int v4; // ecx
  void *v5; // esi
  struct SoftLandingLogging *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-DCh]
  const char *v9; // [esp+4h] [ebp-D8h]
  int v10; // [esp+8h] [ebp-D4h]
  void **v11; // [esp+10h] [ebp-CCh] BYREF
  char v12[12]; // [esp+14h] [ebp-C8h] BYREF
  int v13; // [esp+20h] [ebp-BCh]
  int v14; // [esp+2Ch] [ebp-B0h]
  GUID ActivityId; // [esp+34h] [ebp-A8h] BYREF
  char v16[104]; // [esp+54h] [ebp-88h] BYREF
  volatile signed __int32 *v17; // [esp+BCh] [ebp-20h] BYREF
  char v18[16]; // [esp+C8h] [ebp-14h] BYREF
  int v19; // [esp+D8h] [ebp-4h]
  int retaddr; // [esp+E0h] [ebp+4h]

  v2 = *((_DWORD *)this + 54);
  wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v11,
    (int)"OnNewNotificationActivity",
    (int)this);
  v11 = &SoftLandingTelemetry::OnNewNotificationActivity::`vftable';
  SoftLandingTelemetry::OnNewNotificationActivity::StartActivity(
    (SoftLandingTelemetry::OnNewNotificationActivity *)&v11,
    v2);
  v19 = 0;
  v3 = (void *)CSoftLandingExperienceManager::Show(this);
  v5 = v3;
  if ( (int)v3 >= 0 )
  {
    wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v4);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      409,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v3,
      v8,
      v9,
      v10);
  }
  v11 = &SoftLandingTelemetry::OnNewNotificationActivity::`vftable';
  wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v11);
  wil::details::shared_object<wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v18);
  wil::details::shared_buffer::reset(&v17);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v16);
  if ( v14 == 1 )
  {
    v14 = 2;
    v6 = SoftLandingLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v6 + 1), &ActivityId);
  }
  v14 = 3;
  if ( v13 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v12);
  return v5;
}
