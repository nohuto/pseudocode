/*
 * XREFs of ?_Failure@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJPAUIToastFailedEventArgs@Notifications@35@@Z @ 0x103A1747
 * Callers:
 *     ?Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UAGJPAUIToastNotification@Notifications@35@PAUIToastFailedEventArgs@735@@Z @ 0x1039F180 (-Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UAGJPAUIToastNotifica_ea_1039F180.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x101083B6 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@SoftLandingLogging@@KGPAV1@XZ @ 0x1013613F (-Instance@SoftLandingLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1038EB8C (-Destroy@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1038F2F3 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?reset@?$shared_object@V?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x1038F545 (-reset@-$shared_object@V-$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0_ea_1038F545.c)
 *     ?StartActivity@BubbleError@SoftLandingTelemetry@@QAEXPBG@Z @ 0x1039BEF8 (-StartActivity@BubbleError@SoftLandingTelemetry@@QAEXPBG@Z.c)
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A1522 (-_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJW4ItemState@2345@@Z @ 0x103A1F26 (-_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJW4ItemState@2345@@Z.c)
 */

void *__thiscall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_Failure(
        HSTRING *this,
        struct Windows::UI::Notifications::IToastFailedEventArgs *a2)
{
  const unsigned __int16 *StringRawBuffer; // esi
  int v4; // ecx
  void *v5; // eax
  void *v6; // eax
  void *v7; // eax
  int v8; // ecx
  void *v9; // esi
  struct SoftLandingLogging *v10; // eax
  unsigned int v12; // [esp+0h] [ebp-E0h]
  const char *v13; // [esp+4h] [ebp-DCh]
  int v14; // [esp+8h] [ebp-D8h]
  void *v15; // [esp+10h] [ebp-D0h] BYREF
  void **v16; // [esp+14h] [ebp-CCh] BYREF
  char v17[12]; // [esp+18h] [ebp-C8h] BYREF
  int v18; // [esp+24h] [ebp-BCh]
  int v19; // [esp+30h] [ebp-B0h]
  GUID v20; // [esp+38h] [ebp-A8h] BYREF
  char v21[104]; // [esp+58h] [ebp-88h] BYREF
  volatile signed __int32 *v22; // [esp+C0h] [ebp-20h] BYREF
  volatile signed __int32 *v23; // [esp+CCh] [ebp-14h] BYREF
  int v24; // [esp+DCh] [ebp-4h]
  void *retaddr; // [esp+E4h] [ebp+4h]

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[7], 0);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v16,
    (int)"BubbleError",
    v4);
  v16 = &SoftLandingTelemetry::BubbleError::`vftable';
  SoftLandingTelemetry::BubbleError::StartActivity((SoftLandingTelemetry::BubbleError *)&v16, StringRawBuffer);
  v5 = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::UI::Notifications::IToastFailedEventArgs *, void **))(*(_DWORD *)a2 + 24))(
                 *(_DWORD *)(*(_DWORD *)a2 + 24),
                 a2,
                 &v15);
  if ( (int)v5 >= 0 )
  {
    if ( (int)v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v15,
        v12,
        v13,
        v14);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v5,
      v12,
      v13,
      v14);
  }
  v6 = (void *)Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(this, 3);
  if ( (int)v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v6,
      v12,
      v13,
      v14);
  v7 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_CleanupNotification((Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)this);
  v9 = v7;
  if ( (int)v7 >= 0 )
  {
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (int)&v16,
      v8);
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      1185,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v7,
      v12,
      v13,
      v14);
  }
  v16 = &SoftLandingTelemetry::BubbleError::`vftable';
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v16);
  wil::details::shared_object<wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v23);
  v24 = 0;
  wil::details::shared_buffer::reset(&v22);
  v24 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v21);
  if ( v19 == 1 )
  {
    v19 = 2;
    v10 = SoftLandingLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v10 + 1), &v20);
  }
  v19 = 3;
  if ( v18 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v17);
  return v9;
}
