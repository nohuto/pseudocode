/*
 * XREFs of ?_OnAppRemovedFromSwitchers@CSwitcherNotificationService@@AAEXPAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x101D6048
 * Callers:
 *     ?OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UAGJPAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x100C9400 (-OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UAGJPAUIImmersiveApplication@@W4APP_SWIT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __Init_thread_footer @ 0x10127A4C (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x10127A9F (__Init_thread_header.c)
 */

int __thiscall CSwitcherNotificationService::_OnAppRemovedFromSwitchers(IUnknown **this, int a2, int a3)
{
  IUnknown **v3; // esi
  const GUID *v4; // edi
  int v5; // ebx
  int result; // eax
  void *ppvOut; // [esp+10h] [ebp-4h] BYREF

  v3 = this;
  if ( dword_104419F4 > *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + _tls_index) + 4) )
  {
    _Init_thread_header(&dword_104419F4);
    if ( dword_104419F4 == -1 )
    {
      stru_10440ECC = IID_IProjectionManager;
      xmmword_10440EDC = (__int128)IID_IAppViewManager;
      _Init_thread_footer(&dword_104419F4);
      v3 = this;
    }
  }
  v4 = &stru_10440ECC;
  v5 = 2;
  do
  {
    ppvOut = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
    if ( IUnknown_QueryService(v3[2], v4, &_GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6, &ppvOut) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)ppvOut + 16))(
        *(_DWORD *)(*(_DWORD *)ppvOut + 16),
        ppvOut,
        a2,
        a3);
      v3 = this;
    }
    result = Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
    ++v4;
    --v5;
  }
  while ( v5 );
  return result;
}
