/*
 * XREFs of ?UnregisterAppCrusherNotification@CPlaybackManager@@AAEXPAUIServiceProvider@@@Z @ 0x1033D7FA
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UAGJPAUIServiceProvider@@@Z @ 0x100F8DD0 (-SubscribeToServices@CPlaybackManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@CPlaybackManager@@UAGJPAUIServiceProvider@@@Z @ 0x1033D900 (-UnsubscribeFromServices@CPlaybackManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@IAEKXZ @ 0x100ABAFB (-InternalRelease@-$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CPlaybackManager::UnregisterAppCrusherNotification(CPlaybackManager *this, struct IServiceProvider *a2)
{
  int v3; // [esp+4h] [ebp-4h] BYREF

  if ( *((_DWORD *)this + 30) )
  {
    v3 = 0;
    Microsoft::WRL::ComPtr<IImmersiveAppCrusher>::InternalRelease(&v3);
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, int *, GUID *, int *))a2->QueryService)(
           a2->QueryService,
           a2,
           dword_10035B18,
           &_GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a,
           &v3) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 36))(
        *(_DWORD *)(*(_DWORD *)v3 + 36),
        v3,
        *((_DWORD *)this + 30));
      *((_DWORD *)this + 30) = 0;
    }
    Microsoft::WRL::ComPtr<IImmersiveAppCrusher>::InternalRelease(&v3);
  }
}
