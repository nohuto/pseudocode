/*
 * XREFs of ?UnregisterApplicationNotification@CPlaybackManager@@AAEXPAUIServiceProvider@@@Z @ 0x1033D862
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UAGJPAUIServiceProvider@@@Z @ 0x100F8DD0 (-SubscribeToServices@CPlaybackManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@CPlaybackManager@@UAGJPAUIServiceProvider@@@Z @ 0x1033D900 (-UnsubscribeFromServices@CPlaybackManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CPlaybackManager::UnregisterApplicationNotification(
        CPlaybackManager *this,
        struct IServiceProvider *a2)
{
  int v3; // [esp+4h] [ebp-4h] BYREF

  if ( *((_DWORD *)this + 29) )
  {
    v3 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v3);
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, int *))a2->QueryService)(
           a2->QueryService,
           a2,
           &IID_IImmersiveApplicationNotificationService,
           &_GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           &v3) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 16))(
        *(_DWORD *)(*(_DWORD *)v3 + 16),
        v3,
        *((_DWORD *)this + 29));
      *((_DWORD *)this + 29) = 0;
    }
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v3);
  }
}
