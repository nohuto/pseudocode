/*
 * XREFs of ??0CSystemToastPrompt@@QAE@XZ @ 0x102FC53E
 * Callers:
 *     ??$Make@VCSystemToastPrompt@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCSystemToastPrompt@@@12@XZ @ 0x102FC478 (--$Make@VCSystemToastPrompt@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCSystemToastPrompt@@@12@X.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VISystemToastPrompt@@U?$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAUIInspectable@@@Foundation@Windows@@U?$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAVToastDismissedEventArgs@234@@67@U?$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAVToastFailedEventArgs@234@@67@@WRL@Microsoft@@QAE@XZ @ 0x102FC4AF (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VISystemToastPrompt@@U-$ITypedEventHan.c)
 */

CSystemToastPrompt *__thiscall CSystemToastPrompt::CSystemToastPrompt(CSystemToastPrompt *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISystemToastPrompt,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISystemToastPrompt,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>>(this);
  *(_DWORD *)this = &CSystemToastPrompt::`vftable'{for `ISystemToastPrompt'};
  *((_DWORD *)this + 1) = &CSystemToastPrompt::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>>'};
  *((_DWORD *)this + 2) = &CSystemToastPrompt::`vftable'{for `Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>'};
  *((_DWORD *)this + 3) = &CSystemToastPrompt::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>>'};
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_BYTE *)this + 48) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 52), 0, 0);
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 76), 0, 0);
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = 0;
  return this;
}
