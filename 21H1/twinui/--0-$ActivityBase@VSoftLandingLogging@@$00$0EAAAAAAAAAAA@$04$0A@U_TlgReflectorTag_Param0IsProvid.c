/*
 * XREFs of ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x101083B6
 * Callers:
 *     ??0CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QAE@XZ @ 0x1010834A (--0CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QAE@XZ.c)
 *     ?ActivateTemplatesWithActions@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AAEJPBGPBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1038E601 (-ActivateTemplatesWithActions@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@.c)
 *     ?ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AAEJPBG@Z @ 0x1038E7A2 (-ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@.c)
 *     ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AAEJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1038FA00 (-ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AAEJPBG.c)
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJUSOFTLANDING_CREATIVE@2345@@Z @ 0x103906C0 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJUSOFTLANDING_CREATIVE.c)
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJPAUHSTRING__@@0H@Z @ 0x10395A80 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJPAUHSTRING__@@0H@Z.c)
 *     ?Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJW4ToastDismissalReason@Notifications@35@@Z @ 0x103976F4 (-Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJW4ToastDismissalReason@Notific.c)
 *     ?Failure@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPAUIToastFailedEventArgs@Notifications@35@@Z @ 0x10397845 (-Failure@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPAUIToastFailedEventArgs@Notif.c)
 *     ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJW4ToastDismissalReason@Notifications@35@@Z @ 0x103A1583 (-_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJW4ToastDismissalReason@Noti.c)
 *     ?_Failure@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJPAUIToastFailedEventArgs@Notifications@35@@Z @ 0x103A1747 (-_Failure@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJPAUIToastFailedEventArgs@No.c)
 * Callees:
 *     ??0?$ActivityData@VClickNoteLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x100CB7F3 (--0-$ActivityData@VClickNoteLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VCl.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x100CE0A2 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 */

struct wil::details::IFailureCallback *__thiscall wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *this,
        int a2,
        int a3)
{
  *(_DWORD *)this = &wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)this + 4),
    this,
    (struct wil::details::IFailureCallback *)((char *)this + 68),
    0);
  *((_DWORD *)this + 6) = (char *)this + 28;
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ClickNoteLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ClickNoteLogging,_TlgReflectorTag_Param0IsProviderType>(
    (char *)this + 28,
    a2);
  *((_DWORD *)this + 46) = 0;
  return this;
}
