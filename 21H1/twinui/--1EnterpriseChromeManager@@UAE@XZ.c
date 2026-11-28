/*
 * XREFs of ??1EnterpriseChromeManager@@UAE@XZ @ 0x1023A0A2
 * Callers:
 *     ??_EEnterpriseChromeManager@@UAEPAXI@Z @ 0x1023A1A0 (--_EEnterpriseChromeManager@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Unregister@SmartCookie@@QAEJXZ @ 0x101E9C52 (-Unregister@SmartCookie@@QAEJXZ.c)
 *     ?DestroyEventHooks@EnterpriseChromeManager@@AAEXXZ @ 0x1023A37C (-DestroyEventHooks@EnterpriseChromeManager@@AAEXXZ.c)
 */

void __thiscall EnterpriseChromeManager::~EnterpriseChromeManager(EnterpriseChromeManager *this)
{
  int v2; // ebx
  int v3; // ebx

  *(_DWORD *)this = &EnterpriseChromeManager::`vftable'{for `IEnterpriseChromeManager'};
  *((_DWORD *)this + 1) = &EnterpriseChromeManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEnterpriseChromeManagerInternal,IApplicationViewChangeListener,IImmersiveApplicationNotification>'};
  *((_DWORD *)this + 2) = &EnterpriseChromeManager::`vftable'{for `IApplicationViewChangeListener'};
  *((_DWORD *)this + 3) = &EnterpriseChromeManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification>'};
  EnterpriseChromeManager::DestroyEventHooks(this);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 59);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 58);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 57);
  SmartCookie::Unregister((EnterpriseChromeManager *)((char *)this + 136));
  v2 = *((_DWORD *)this + 50);
  if ( v2 )
    (*(void (__thiscall **)(int))(*(_DWORD *)v2 + 12))(v2);
  SmartCookie::Unregister((EnterpriseChromeManager *)((char *)this + 56));
  v3 = *((_DWORD *)this + 30);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v3 + 12))(*((_DWORD *)this + 30));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  *((_DWORD *)this + 5) = -1073741823;
}
