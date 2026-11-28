/*
 * XREFs of ?SubscribeToServices@CPlaybackManager@@UAGJPAUIServiceProvider@@@Z @ 0x100F8DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100AB7F7 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@P.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RegisterAppCrusherNotification@CPlaybackManager@@AAEJPAUIServiceProvider@@@Z @ 0x100F85A9 (-RegisterAppCrusherNotification@CPlaybackManager@@AAEJPAUIServiceProvider@@@Z.c)
 *     ?RegisterSessionIdleNotification@CPlaybackManager@@AAEJPAUIServiceProvider@@@Z @ 0x100F863A (-RegisterSessionIdleNotification@CPlaybackManager@@AAEJPAUIServiceProvider@@@Z.c)
 *     ?Start@CAudioSrvMonitor@@QAEJXZ @ 0x100F8CD0 (-Start@CAudioSrvMonitor@@QAEJXZ.c)
 *     ?GetPBMBindingHandle@CPlaybackManager@@AAEJPAPAX@Z @ 0x100F8D70 (-GetPBMBindingHandle@CPlaybackManager@@AAEJPAPAX@Z.c)
 *     ?RegisterApplicationNotification@CPlaybackManager@@AAEJPAUIServiceProvider@@@Z @ 0x100F8F70 (-RegisterApplicationNotification@CPlaybackManager@@AAEJPAUIServiceProvider@@@Z.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?UnregisterAppCrusherNotification@CPlaybackManager@@AAEXPAUIServiceProvider@@@Z @ 0x1033D7FA (-UnregisterAppCrusherNotification@CPlaybackManager@@AAEXPAUIServiceProvider@@@Z.c)
 *     ?UnregisterApplicationNotification@CPlaybackManager@@AAEXPAUIServiceProvider@@@Z @ 0x1033D862 (-UnregisterApplicationNotification@CPlaybackManager@@AAEXPAUIServiceProvider@@@Z.c)
 *     ?UnregisterSessionIdleNotification@CPlaybackManager@@AAEXXZ @ 0x1033D8CA (-UnregisterSessionIdleNotification@CPlaybackManager@@AAEXXZ.c)
 */

int __stdcall CPlaybackManager::SubscribeToServices(CPlaybackManager *this, struct IServiceProvider *a2)
{
  struct IServiceProvider *v2; // edi
  int v3; // esi
  CAudioSrvMonitor *v4; // eax
  CPlaybackManager *v5; // ecx
  bool v6; // al
  CPlaybackManager *v8; // edi
  struct IServiceProvider *v9; // [esp-4h] [ebp-10h]

  v2 = a2;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
    (int *)this + 20,
    (int)a2);
  v3 = CPlaybackManager::RegisterApplicationNotification((CPlaybackManager *)((char *)this - 20), a2);
  if ( v3 >= 0 )
  {
    v3 = CPlaybackManager::RegisterAppCrusherNotification((CPlaybackManager *)((char *)this - 20), a2);
    if ( v3 >= 0 )
    {
      v3 = CPlaybackManager::RegisterSessionIdleNotification((CPlaybackManager *)((char *)this - 20), a2);
      if ( v3 >= 0 )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 21);
        v3 = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
               a2->QueryService,
               a2,
               &SID_ImmersiveApplicationArrayService,
               &_GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
               (char *)this + 84);
        if ( v3 >= 0 )
        {
          v4 = (CAudioSrvMonitor *)operator new(0x14u);
          if ( v4 )
          {
            *(_DWORD *)v4 = &pplx::details::_Chore::`vftable';
            *((_DWORD *)v4 + 1) = this != (CPlaybackManager *)20 ? (char *)this + 76 : 0;
            *((_DWORD *)v4 + 4) = 0;
            *((_DWORD *)v4 + 2) = 1;
            *((_DWORD *)v4 + 3) = 1;
          }
          else
          {
            v4 = 0;
          }
          *((_DWORD *)this + 36) = v4;
          if ( v4 )
          {
            CAudioSrvMonitor::Start(v4);
            v6 = *(_DWORD *)(*((_DWORD *)this + 36) + 12) == 4;
            *((_BYTE *)this + 148) = v6;
            if ( v6 )
              CPlaybackManager::GetPBMBindingHandle(v5, (void **)this + 28);
          }
          return v3;
        }
        v2 = a2;
      }
    }
  }
  if ( *((_DWORD *)this + 24) )
    CPlaybackManager::UnregisterApplicationNotification((CPlaybackManager *)((char *)this - 20), v2);
  if ( *((_DWORD *)this + 25) )
  {
    v9 = v2;
    v8 = (CPlaybackManager *)((char *)this - 20);
    CPlaybackManager::UnregisterAppCrusherNotification((CPlaybackManager *)((char *)this - 20), v9);
  }
  else
  {
    v8 = (CPlaybackManager *)((char *)this - 20);
  }
  if ( *((_DWORD *)this + 26) )
    CPlaybackManager::UnregisterSessionIdleNotification(v8);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 21);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 22);
  return v3;
}
