/*
 * XREFs of ??1CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UAE@XZ @ 0x1039E127
 * Callers:
 *     ??_ECSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UAEPAXI@Z @ 0x1039E350 (--_ECSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?DeleteNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CGJPAUSOFTLANDING_NOTIFICATION@2345@@Z @ 0x1039EF06 (-DeleteNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CGJPAUSOFTLANDING_.c)
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A1522 (-_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 */

void __thiscall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::~CSoftLandingPresenter(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  void *v2; // eax
  void *v3; // eax
  void *v4; // eax
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v5; // [esp+0h] [ebp-10h]
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v6; // [esp+0h] [ebp-10h]
  unsigned int v7; // [esp+0h] [ebp-10h]
  const char *v8; // [esp+4h] [ebp-Ch]
  void (__stdcall *v9)(HANDLE, void *); // [esp+8h] [ebp-8h] BYREF
  int v10; // [esp+Ch] [ebp-4h] BYREF
  void *retaddr; // [esp+14h] [ebp+4h]

  *(_DWORD *)this = &Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::`vftable';
  *((_DWORD *)this + 1) = &Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::`vftable'{for `IUIAutomationStructureChangedEventHandler'};
  *((_DWORD *)this + 2) = &Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>>'};
  *((_DWORD *)this + 3) = &Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::`vftable'{for `Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>'};
  *((_DWORD *)this + 4) = &Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>>'};
  v2 = (void *)Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_CleanupNotification(this);
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v2,
      (unsigned int)v5,
      v8,
      (int)v9);
  if ( *((_DWORD *)this + 57) )
  {
    v10 = *((_DWORD *)this + 57);
    v9 = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v10);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 50);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 49);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 48);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 46);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 37);
  v3 = (void *)Windows::Internal::UI::SoftLanding::CSoftLandingNotification::DeleteNotification(v5);
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\SoftLandingPresenter.h",
      v3,
      (unsigned int)v6,
      v8,
      (int)v9);
  v4 = (void *)Windows::Internal::UI::SoftLanding::CSoftLandingNotification::DeleteNotification(v6);
  if ( (int)v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\SoftLandingPresenter.h",
      v4,
      v7,
      v8,
      (int)v9);
  WindowsDeleteString(*((HSTRING *)this + 15));
  *((_DWORD *)this + 15) = 0;
  WindowsDeleteString(*((HSTRING *)this + 14));
  *((_DWORD *)this + 14) = 0;
  WindowsDeleteString(*((HSTRING *)this + 13));
  *((_DWORD *)this + 13) = 0;
  WindowsDeleteString(*((HSTRING *)this + 12));
  *((_DWORD *)this + 12) = 0;
  WindowsDeleteString(*((HSTRING *)this + 11));
  *((_DWORD *)this + 11) = 0;
  WindowsDeleteString(*((HSTRING *)this + 10));
  *((_DWORD *)this + 10) = 0;
  WindowsDeleteString(*((HSTRING *)this + 9));
  *((_DWORD *)this + 9) = 0;
  WindowsDeleteString(*((HSTRING *)this + 8));
  *((_DWORD *)this + 8) = 0;
  WindowsDeleteString(*((HSTRING *)this + 7));
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 6) = -1073741823;
}
