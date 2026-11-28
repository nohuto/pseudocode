/*
 * XREFs of ?UnsubscribeFromServices@CPlaybackManager@@UAGJPAUIServiceProvider@@@Z @ 0x1033D900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     ?UnregisterAppCrusherNotification@CPlaybackManager@@AAEXPAUIServiceProvider@@@Z @ 0x1033D7FA (-UnregisterAppCrusherNotification@CPlaybackManager@@AAEXPAUIServiceProvider@@@Z.c)
 *     ?UnregisterApplicationNotification@CPlaybackManager@@AAEXPAUIServiceProvider@@@Z @ 0x1033D862 (-UnregisterApplicationNotification@CPlaybackManager@@AAEXPAUIServiceProvider@@@Z.c)
 *     ?UnregisterSessionIdleNotification@CPlaybackManager@@AAEXXZ @ 0x1033D8CA (-UnregisterSessionIdleNotification@CPlaybackManager@@AAEXXZ.c)
 */

int __stdcall CPlaybackManager::UnsubscribeFromServices(CPlaybackManager *this, struct IServiceProvider *a2)
{
  int v2; // eax
  PSC_NOTIFICATION_REGISTRATION *v3; // esi
  int v5; // [esp+Ch] [ebp-Ch] BYREF
  int v6; // [esp+10h] [ebp-8h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [esp+14h] [ebp-4h] BYREF

  CPlaybackManager::UnregisterApplicationNotification((CPlaybackManager *)((char *)this - 20), a2);
  CPlaybackManager::UnregisterAppCrusherNotification((CPlaybackManager *)((char *)this - 20), a2);
  CPlaybackManager::UnregisterSessionIdleNotification((CPlaybackManager *)((char *)this - 20));
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 120));
  v5 = *((_DWORD *)this + 21);
  v2 = *((_DWORD *)this + 22);
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  v6 = v2;
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  v3 = (PSC_NOTIFICATION_REGISTRATION *)*((_DWORD *)this + 36);
  if ( v3 )
  {
    if ( v3[4] )
    {
      UnsubscribeServiceChangeNotifications(v3[4]);
      v3[4] = 0;
      v3 = (PSC_NOTIFICATION_REGISTRATION *)*((_DWORD *)this + 36);
    }
    if ( v3 )
    {
      *v3 = (PSC_NOTIFICATION_REGISTRATION)&pplx::details::_Chore::`vftable';
      operator delete(v3);
    }
    *((_DWORD *)this + 36) = 0;
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v6);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  return 0;
}
