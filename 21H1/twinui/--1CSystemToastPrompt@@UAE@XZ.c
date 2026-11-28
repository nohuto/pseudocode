/*
 * XREFs of ??1CSystemToastPrompt@@UAE@XZ @ 0x102FC5B2
 * Callers:
 *     ??_ECSystemToastPrompt@@UAEPAXI@Z @ 0x102FC670 (--_ECSystemToastPrompt@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Hide@CSystemToastPrompt@@UAGJXZ @ 0x102FC990 (-Hide@CSystemToastPrompt@@UAGJXZ.c)
 */

void __thiscall CSystemToastPrompt::~CSystemToastPrompt(CSystemToastPrompt *this)
{
  void *v2; // ecx
  void *v3; // ecx
  void *v4; // ecx
  void *v5; // ecx

  *(_DWORD *)this = &CSystemToastPrompt::`vftable'{for `ISystemToastPrompt'};
  *((_DWORD *)this + 1) = &CSystemToastPrompt::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>>'};
  *((_DWORD *)this + 2) = &CSystemToastPrompt::`vftable'{for `Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>'};
  *((_DWORD *)this + 3) = &CSystemToastPrompt::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>>'};
  CSystemToastPrompt::Hide(this);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 26);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 25);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 76));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 52));
  v2 = (void *)*((_DWORD *)this + 8);
  *((_DWORD *)this + 8) = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v2) )
    CloseHandle(v3);
  v4 = (void *)*((_DWORD *)this + 6);
  *((_DWORD *)this + 6) = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v4) )
    CloseHandle(v5);
  *((_DWORD *)this + 5) = -1073741823;
}
