/*
 * XREFs of ??0GlobalRudeWindowNotifications@@QAE@XZ @ 0x10103C43
 * Callers:
 *     ??$MakeAndInitialize@VGlobalRudeWindowNotifications@@V1@AAK@Details@WRL@Microsoft@@YGJPAPAVGlobalRudeWindowNotifications@@AAK@Z @ 0x10103B49 (--$MakeAndInitialize@VGlobalRudeWindowNotifications@@V1@AAK@Details@WRL@Microsoft@@YGJPAPAVGloba.c)
 * Callees:
 *     ??0CGITRegistrationList@@QAE@XZ @ 0x100FC76C (--0CGITRegistrationList@@QAE@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x10103C81 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIGlobalRudeWindowNotificationService@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

GlobalRudeWindowNotifications *__thiscall GlobalRudeWindowNotifications::GlobalRudeWindowNotifications(
        GlobalRudeWindowNotifications *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>();
  *(_DWORD *)this = &GlobalRudeWindowNotifications::`vftable';
  *((_DWORD *)this + 1) = &GlobalRudeWindowNotifications::`vftable'{for `IGlobalRudeWindowNotifications'};
  *((_DWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  CGITRegistrationList::CGITRegistrationList((GlobalRudeWindowNotifications *)((char *)this + 32));
  return this;
}
