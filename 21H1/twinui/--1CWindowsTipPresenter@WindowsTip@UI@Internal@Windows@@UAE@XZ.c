/*
 * XREFs of ??1CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UAE@XZ @ 0x103966E0
 * Callers:
 *     ??_ECWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UAEPAXI@Z @ 0x10396870 (--_ECWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1CopyableHString@ExperienceManagerUtils@@QAE@XZ @ 0x100AE450 (--1CopyableHString@ExperienceManagerUtils@@QAE@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ @ 0x10396FAF (-CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ.c)
 *     ?DeleteNotification@CWindowsTipNotification@WindowsTip@UI@Internal@Windows@@CGJPAUSOFTLANDING_NOTIFICATION@SoftLanding@345@@Z @ 0x103975CE (-DeleteNotification@CWindowsTipNotification@WindowsTip@UI@Internal@Windows@@CGJPAUSOFTLANDING_NO.c)
 */

void __thiscall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::~CWindowsTipPresenter(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this)
{
  void *v2; // eax
  void *v3; // eax
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v4; // [esp+0h] [ebp-Ch]
  unsigned int v5; // [esp+0h] [ebp-Ch]
  const char *v6; // [esp+4h] [ebp-8h] BYREF
  int v7; // [esp+8h] [ebp-4h] BYREF
  void *retaddr; // [esp+10h] [ebp+4h]

  *(_DWORD *)this = &Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::`vftable';
  *((_DWORD *)this + 1) = &Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::`vftable'{for `IUIAutomationStructureChangedEventHandler'};
  *((_DWORD *)this + 2) = &Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>>'};
  *((_DWORD *)this + 3) = &Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::`vftable'{for `Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>'};
  *((_DWORD *)this + 4) = &Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>>'};
  v2 = (void *)Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::CleanupNotification(this);
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v2,
      (unsigned int)v4,
      v6,
      v7);
  if ( *((_DWORD *)this + 55) )
  {
    v7 = *((_DWORD *)this + 55);
    v6 = (const char *)wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, &v7);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 48);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 47);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 46);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 44);
  v3 = (void *)Windows::Internal::UI::WindowsTip::CWindowsTipNotification::DeleteNotification(v4);
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\WindowsTipPresenter.h",
      v3,
      v5,
      v6,
      v7);
  ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)this + 21);
  ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)this + 20);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 19);
  ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)this + 18);
  ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)this + 17);
  ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)this + 16);
  ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)this + 15);
  ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)this + 14);
  ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)this + 13);
  ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)this + 12);
  ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)this + 11);
  ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)this + 10);
  ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)this + 9);
  ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)this + 8);
  ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)this + 7);
  *((_DWORD *)this + 6) = -1073741823;
}
