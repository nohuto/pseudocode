/*
 * XREFs of ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJW4ToastDismissalReason@Notifications@35@@Z @ 0x103A1583
 * Callers:
 *     ?Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UAGJPAUIToastNotification@Notifications@35@PAUIToastDismissedEventArgs@735@@Z @ 0x1039F120 (-Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UAGJPAUIToastNotifica_ea_1039F120.c)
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
 *     ??9Wrappers@WRL@Microsoft@@YG_NABVHString@012@ABQAUHSTRING__@@@Z @ 0x1021FFDC (--9Wrappers@WRL@Microsoft@@YG_NABVHString@012@ABQAUHSTRING__@@@Z.c)
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1038EB8C (-Destroy@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1038F2F3 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?reset@?$shared_object@V?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x1038F545 (-reset@-$shared_object@V-$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0_ea_1038F545.c)
 *     ?StartActivity@BubbleDismiss@SoftLandingTelemetry@@QAEXPBGI@Z @ 0x1039BE60 (-StartActivity@BubbleDismiss@SoftLandingTelemetry@@QAEXPBGI@Z.c)
 *     ?ProcessCreativeEvent@@YGJW4CreativeEventType@ContentManagement@@PAUHSTRING__@@@Z @ 0x1039DAD8 (-ProcessCreativeEvent@@YGJW4CreativeEventType@ContentManagement@@PAUHSTRING__@@@Z.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAEJXZ @ 0x103A11FE (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAEJXZ.c)
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A1522 (-_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJW4ItemState@2345@@Z @ 0x103A1F26 (-_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJW4ItemState@2345@@Z.c)
 *     ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A1FBA (-_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 */

void *__thiscall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_Dismiss(int this, unsigned int a2)
{
  const unsigned __int16 *StringRawBuffer; // esi
  int v4; // ecx
  void *v5; // eax
  int v6; // eax
  void *v7; // esi
  int v8; // edx
  HSTRING *v9; // esi
  const WCHAR *v10; // eax
  void *v11; // eax
  int v12; // ecx
  struct SoftLandingLogging *v13; // eax
  unsigned int v15; // [esp+0h] [ebp-E0h]
  const char *v16; // [esp+4h] [ebp-DCh]
  int v17; // [esp+8h] [ebp-D8h]
  int v18; // [esp+10h] [ebp-D0h] BYREF
  void **v19; // [esp+14h] [ebp-CCh] BYREF
  _BYTE v20[12]; // [esp+18h] [ebp-C8h] BYREF
  int v21; // [esp+24h] [ebp-BCh]
  int v22; // [esp+30h] [ebp-B0h]
  GUID v23; // [esp+38h] [ebp-A8h] BYREF
  _BYTE v24[104]; // [esp+58h] [ebp-88h] BYREF
  volatile signed __int32 *v25; // [esp+C0h] [ebp-20h] BYREF
  volatile signed __int32 *v26; // [esp+CCh] [ebp-14h] BYREF
  int v27; // [esp+DCh] [ebp-4h]
  void *retaddr; // [esp+E4h] [ebp+4h]

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(this + 28), 0);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v19,
    (int)"BubbleDismiss",
    v4);
  v19 = &SoftLandingTelemetry::BubbleDismiss::`vftable';
  SoftLandingTelemetry::BubbleDismiss::StartActivity((SoftLandingTelemetry::BubbleDismiss *)&v19, StringRawBuffer, a2);
  v5 = (void *)Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(this, 1);
  if ( (int)v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v5,
      v15,
      v16,
      v17);
  v6 = *(_DWORD *)(this + 36);
  if ( v6 )
  {
    if ( a2 != 1 )
    {
      v7 = (void *)Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw((RTL_SRWLOCK *)this);
      if ( (int)v7 < 0 )
      {
        v8 = 1142;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          v8,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          v7,
          v15,
          v16,
          v17);
        goto LABEL_22;
      }
      v6 = *(_DWORD *)(this + 36);
    }
    if ( v6 )
    {
      v18 = 0;
      v9 = (HSTRING *)(this + 48);
      if ( (unsigned __int8)Microsoft::WRL::Wrappers::operator!=(this + 48, &v18) )
      {
        v10 = WindowsGetStringRawBuffer(*v9, 0);
        if ( StrCmpIW(v10, &pszDefault) )
        {
          v11 = (void *)ProcessCreativeEvent(2, *v9);
          if ( (int)v11 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
              v11,
              v15,
              v16,
              v17);
        }
      }
    }
  }
  if ( !a2 || a2 == 2 )
  {
    if ( *(_DWORD *)(this + 36) )
    {
      v7 = (void *)Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_ShowNotificationCenterMessage((Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)this);
      if ( (int)v7 < 0 )
      {
        v8 = 1163;
        goto LABEL_20;
      }
    }
  }
  v7 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_CleanupNotification((Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)this);
  if ( (int)v7 < 0 )
  {
    v8 = 1168;
    goto LABEL_20;
  }
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v19, v12);
  v7 = 0;
LABEL_22:
  v19 = &SoftLandingTelemetry::BubbleDismiss::`vftable';
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v19);
  wil::details::shared_object<wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v26);
  v27 = 0;
  wil::details::shared_buffer::reset(&v25);
  v27 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v24);
  if ( v22 == 1 )
  {
    v22 = 2;
    v13 = SoftLandingLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v13 + 1), &v23);
  }
  v22 = 3;
  if ( v21 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v20);
  return v7;
}
