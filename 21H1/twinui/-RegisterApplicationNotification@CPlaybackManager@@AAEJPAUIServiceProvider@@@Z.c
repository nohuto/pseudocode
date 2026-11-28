/*
 * XREFs of ?RegisterApplicationNotification@CPlaybackManager@@AAEJPAUIServiceProvider@@@Z @ 0x100F8F70
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UAGJPAUIServiceProvider@@@Z @ 0x100F8DD0 (-SubscribeToServices@CPlaybackManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CPlaybackManager::RegisterApplicationNotification(CPlaybackManager *this, struct IServiceProvider *a2)
{
  int v3; // esi
  char *v4; // ebx
  int v6; // [esp+Ch] [ebp-4h] BYREF

  v3 = 0;
  v4 = (char *)this + 116;
  if ( !*((_DWORD *)this + 29) )
  {
    v6 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v6);
    v3 = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, int *))a2->QueryService)(
           a2->QueryService,
           a2,
           &IID_IImmersiveApplicationNotificationService,
           &_GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           &v6);
    if ( v3 >= 0 )
      v3 = (*(int (__thiscall **)(_DWORD, int, char *, char *))(*(_DWORD *)v6 + 12))(
             *(_DWORD *)(*(_DWORD *)v6 + 12),
             v6,
             (char *)this + 68,
             v4);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v6);
  }
  return v3;
}
