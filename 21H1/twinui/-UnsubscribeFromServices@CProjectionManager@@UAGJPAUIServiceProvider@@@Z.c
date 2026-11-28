/*
 * XREFs of ?UnsubscribeFromServices@CProjectionManager@@UAGJPAUIServiceProvider@@@Z @ 0x103422F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CProjectionManager::UnsubscribeFromServices(CProjectionManager *this, struct IServiceProvider *a2)
{
  int v3; // [esp+Ch] [ebp-4h] BYREF

  if ( *((_DWORD *)this + 25) )
  {
    v3 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v3);
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, int *))a2->QueryService)(
           a2->QueryService,
           a2,
           &SID_IImmersiveMonitorService,
           &_GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
           &v3) >= 0 )
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 16))(
        *(_DWORD *)(*(_DWORD *)v3 + 16),
        v3,
        *((_DWORD *)this + 25));
    *((_DWORD *)this + 25) = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v3);
  }
  if ( *((_DWORD *)this + 26) )
  {
    v3 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v3);
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, int *))a2->QueryService)(
           a2->QueryService,
           a2,
           &IID_IImmersiveApplicationNotificationService,
           &_GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           &v3) >= 0 )
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 16))(
        *(_DWORD *)(*(_DWORD *)v3 + 16),
        v3,
        *((_DWORD *)this + 26));
    *((_DWORD *)this + 26) = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v3);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 27);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 28);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 29);
  return 0;
}
