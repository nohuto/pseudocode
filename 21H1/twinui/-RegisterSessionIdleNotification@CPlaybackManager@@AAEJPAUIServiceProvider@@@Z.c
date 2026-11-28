/*
 * XREFs of ?RegisterSessionIdleNotification@CPlaybackManager@@AAEJPAUIServiceProvider@@@Z @ 0x100F863A
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UAGJPAUIServiceProvider@@@Z @ 0x100F8DD0 (-SubscribeToServices@CPlaybackManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Register@CImmersiveSessionIdleDetector@@UAGJPAUIImmersiveSessionIdleNotification@@PAK@Z @ 0x100A7140 (-Register@CImmersiveSessionIdleDetector@@UAGJPAUIImmersiveSessionIdleNotification@@PAK@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CPlaybackManager::RegisterSessionIdleNotification(CPlaybackManager *this, struct IServiceProvider *a2)
{
  int result; // eax
  unsigned int *v4; // edi
  int (__stdcall *v5)(CImmersiveSessionIdleDetector *, struct IImmersiveSessionIdleNotification *, unsigned int *); // esi
  CImmersiveSessionIdleDetector *v6; // [esp-10h] [ebp-1Ch]
  struct IImmersiveSessionIdleNotification *v7; // [esp-Ch] [ebp-18h]
  char *v8; // [esp+8h] [ebp-4h]

  result = 0;
  v4 = (unsigned int *)((char *)this + 124);
  if ( !*((_DWORD *)this + 31) )
  {
    v8 = (char *)this + 108;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 27);
    result = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
               a2->QueryService,
               a2,
               &IID_IImmersiveSessionIdleDetector,
               &_GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
               (char *)this + 108);
    if ( result >= 0 )
    {
      v7 = (CPlaybackManager *)((char *)this + 84);
      v6 = *(CImmersiveSessionIdleDetector **)v8;
      v5 = *(int (__stdcall **)(CImmersiveSessionIdleDetector *, struct IImmersiveSessionIdleNotification *, unsigned int *))(**(_DWORD **)v8 + 16);
      if ( v5 == CImmersiveSessionIdleDetector::Register )
        return CImmersiveSessionIdleDetector::Register(v6, v7, v4);
      else
        return ((int (__thiscall *)(_DWORD, CImmersiveSessionIdleDetector *, struct IImmersiveSessionIdleNotification *, unsigned int *))v5)(
                 *(_DWORD *)(**(_DWORD **)v8 + 16),
                 v6,
                 v7,
                 v4);
    }
  }
  return result;
}
