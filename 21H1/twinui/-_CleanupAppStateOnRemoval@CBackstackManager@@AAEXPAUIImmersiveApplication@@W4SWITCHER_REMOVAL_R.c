/*
 * XREFs of ?_CleanupAppStateOnRemoval@CBackstackManager@@AAEXPAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x100C9365
 * Callers:
 *     ?_RemoveApp@CBackstackManager@@AAEJPAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z @ 0x100A1E27 (-_RemoveApp@CBackstackManager@@AAEJPAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z.c)
 *     ?GetBackstack@CBackstackManager@@UAGJPAPAUIObjectArray@@H@Z @ 0x10105160 (-GetBackstack@CBackstackManager@@UAGJPAPAUIObjectArray@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UAGJPAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x100C9400 (-OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UAGJPAUIImmersiveApplication@@W4APP_SWIT.c)
 */

void __thiscall CBackstackManager::_CleanupAppStateOnRemoval(int this, int a2, int a3, char a4)
{
  int v5; // ecx
  int (__stdcall *v6)(_DWORD, _DWORD, _DWORD, _DWORD); // esi
  unsigned int i; // edi
  void *ppvOut; // [esp+8h] [ebp-4h] BYREF

  if ( a4 )
  {
    for ( i = 0; i < 2; ++i )
    {
      ppvOut = 0;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
      if ( IUnknown_QueryService(
             *(IUnknown **)(this + 8),
             off_104398DC[i],
             &_GUID_368cf002_d680_49a8_ad5e_91fa0e9d6081,
             &ppvOut) >= 0 )
        (*(void (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)ppvOut + 12))(
          *(_DWORD *)(*(_DWORD *)ppvOut + 12),
          ppvOut,
          a2,
          a3);
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
    }
  }
  v5 = *(_DWORD *)(this + 72);
  if ( v5 )
  {
    v6 = *(int (__stdcall **)(_DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v5 + 16);
    if ( v6 == CSwitcherNotificationService::OnAppRemovedFromSwitcher )
      CSwitcherNotificationService::OnAppRemovedFromSwitcher(v5, a2, 1, a3);
    else
      ((void (__thiscall *)(int (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD), int, int, int, int))v6)(
        v6,
        v5,
        a2,
        1,
        a3);
  }
}
