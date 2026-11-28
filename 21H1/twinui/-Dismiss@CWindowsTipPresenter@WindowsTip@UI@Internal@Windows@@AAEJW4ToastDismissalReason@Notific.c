/*
 * XREFs of ?Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJW4ToastDismissalReason@Notifications@35@@Z @ 0x103976F4
 * Callers:
 *     ?Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UAGJPAUIToastNotification@Notifications@35@PAUIToastDismissedEventArgs@735@@Z @ 0x10398C90 (-Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UAGJPAUIToastNotificati_ea_10398C90.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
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
 *     ?CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ @ 0x10396FAF (-CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ.c)
 *     ?ReportInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJW4TargetedContentInteraction@TargetedContent@Services@5@@Z @ 0x103999E4 (-ReportInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJW4TargetedContentInt.c)
 *     ?SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJW4ItemState@SoftLanding@345@@Z @ 0x1039B326 (-SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJW4ItemState@SoftLanding@345@@.c)
 *     ?StartActivity@BubbleDismiss@SoftLandingTelemetry@@QAEXPBGI@Z @ 0x1039BE60 (-StartActivity@BubbleDismiss@SoftLandingTelemetry@@QAEXPBGI@Z.c)
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJXZ @ 0x1039D43A (-Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJXZ.c)
 */

void *__thiscall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Dismiss(HSTRING *this, unsigned int a2)
{
  const unsigned __int16 *StringRawBuffer; // esi
  int v4; // ecx
  void *v5; // eax
  void *v6; // eax
  void *v7; // esi
  int v8; // edx
  int v9; // ecx
  struct SoftLandingLogging *v10; // eax
  unsigned int v12; // [esp+0h] [ebp-DCh]
  const char *v13; // [esp+4h] [ebp-D8h]
  int v14; // [esp+8h] [ebp-D4h]
  void **v15; // [esp+10h] [ebp-CCh] BYREF
  _BYTE v16[12]; // [esp+14h] [ebp-C8h] BYREF
  int v17; // [esp+20h] [ebp-BCh]
  int v18; // [esp+2Ch] [ebp-B0h]
  GUID v19; // [esp+34h] [ebp-A8h] BYREF
  _BYTE v20[104]; // [esp+54h] [ebp-88h] BYREF
  volatile signed __int32 *v21; // [esp+BCh] [ebp-20h] BYREF
  volatile signed __int32 *v22; // [esp+C8h] [ebp-14h] BYREF
  int v23; // [esp+D8h] [ebp-4h]
  void *retaddr; // [esp+E0h] [ebp+4h]

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[9], 0);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v15,
    (int)"BubbleDismiss",
    v4);
  v15 = &SoftLandingTelemetry::BubbleDismiss::`vftable';
  SoftLandingTelemetry::BubbleDismiss::StartActivity((SoftLandingTelemetry::BubbleDismiss *)&v15, StringRawBuffer, a2);
  v5 = (void *)Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::ReportInteraction(this, 5);
  if ( (int)v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v5,
      v12,
      v13,
      v14);
  v6 = (void *)Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetState(this, 1);
  if ( (int)v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v6,
      v12,
      v13,
      v14);
  if ( a2 != 1 )
  {
    v7 = (void *)Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Withdraw((Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)this);
    if ( (int)v7 < 0 )
    {
      v8 = 1504;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        v8,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v7,
        v12,
        v13,
        v14);
      goto LABEL_12;
    }
  }
  v7 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::CleanupNotification((Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)this);
  if ( (int)v7 < 0 )
  {
    v8 = 1507;
    goto LABEL_10;
  }
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v15, v9);
  v7 = 0;
LABEL_12:
  v15 = &SoftLandingTelemetry::BubbleDismiss::`vftable';
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v15);
  wil::details::shared_object<wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v22);
  v23 = 0;
  wil::details::shared_buffer::reset(&v21);
  v23 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v20);
  if ( v18 == 1 )
  {
    v18 = 2;
    v10 = SoftLandingLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v10 + 1), &v19);
  }
  v18 = 3;
  if ( v17 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v16);
  return v7;
}
