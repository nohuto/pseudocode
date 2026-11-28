/*
 * XREFs of ?PerformBackgroundTasks@CSyncIntegrationManager@@UAGXXZ @ 0x698D39E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DispatchNotifications@CSyncIntegrationManager@@AAEXXZ @ 0x698D3A67 (-_DispatchNotifications@CSyncIntegrationManager@@AAEXXZ.c)
 *     ?_UpdateItems@CSyncIntegrationManager@@AAEXXZ @ 0x698D3E5D (-_UpdateItems@CSyncIntegrationManager@@AAEXXZ.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QBE_NXZ @ 0x698D47AB (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YGXJK@Z @ 0x69A385E7 (-RaiseException@Details@WRL@Microsoft@@YGXJK@Z.c)
 */

void __stdcall CSyncIntegrationManager::PerformBackgroundTasks(CSyncIntegrationManager *this)
{
  void *v1; // edi
  int v2; // ecx
  Microsoft::WRL::Details *v3; // [esp-14h] [ebp-2Ch]
  int v4; // [esp-10h] [ebp-28h]
  unsigned int v5; // [esp-Ch] [ebp-24h]
  int v6; // [esp+Ch] [ebp-Ch] BYREF
  _DWORD v7[2]; // [esp+10h] [ebp-8h] BYREF

  v6 = 0;
  v1 = (void *)*((_DWORD *)this + 24);
  v7[0] = WaitForSingleObjectEx(v1, 0x1F4u, 0);
  v7[1] = v1;
  if ( (unsigned __int8)Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(v7) )
  {
    v2 = *((_DWORD *)this + 21);
    *((_DWORD *)this + 21) = 0;
    Microsoft::WRL::ComPtr<IUnknown>::Attach(&v6, v2);
    *((_BYTE *)this + 88) = 0;
    if ( !ReleaseMutex(v1) )
    {
      GetLastError();
      Microsoft::WRL::Details::RaiseException(v3, v4, v5);
      __debugbreak();
    }
  }
  CSyncIntegrationManager::_UpdateItems((CSyncIntegrationManager *)((char *)this - 4));
  CSyncIntegrationManager::_DispatchNotifications((CSyncIntegrationManager *)((char *)this - 4));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v6);
}
