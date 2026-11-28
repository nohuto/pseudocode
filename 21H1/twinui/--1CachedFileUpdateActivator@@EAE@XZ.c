/*
 * XREFs of ??1CachedFileUpdateActivator@@EAE@XZ @ 0x1033CFDE
 * Callers:
 *     ??_GCachedFileUpdateActivator@@EAEPAXI@Z @ 0x1033D0D0 (--_GCachedFileUpdateActivator@@EAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall CachedFileUpdateActivator::~CachedFileUpdateActivator(CachedFileUpdateActivator *this)
{
  *(_DWORD *)this = &CachedFileUpdateActivator::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IBackgroundActivator,IServiceProvider>>'};
  *((_DWORD *)this + 3) = &CachedFileUpdateActivator::`vftable'{for `IBackgroundActivator'};
  *((_DWORD *)this + 4) = &CachedFileUpdateActivator::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 9) = &CachedFileUpdateActivator::`vftable'{for `CImpWndProc'};
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 12);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 11);
  *((_DWORD *)this + 8) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 2);
}
