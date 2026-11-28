/*
 * XREFs of ?UnsubscribeFromServices@CApplicationPreLaunch@@UAGJPAUIServiceProvider@@@Z @ 0x1033EC00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CApplicationPreLaunch::UnsubscribeFromServices(CApplicationPreLaunch *this, struct IServiceProvider *a2)
{
  int v3; // [esp+4h] [ebp-4h] BYREF

  if ( *((_DWORD *)this + 16) )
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
        *((_DWORD *)this + 16));
    *((_DWORD *)this + 16) = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v3);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 17);
  return 0;
}
