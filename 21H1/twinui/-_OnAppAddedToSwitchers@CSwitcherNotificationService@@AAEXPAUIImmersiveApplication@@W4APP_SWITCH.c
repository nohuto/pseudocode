/*
 * XREFs of ?_OnAppAddedToSwitchers@CSwitcherNotificationService@@AAEXPAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x1012E742
 * Callers:
 *     ?OnAppAddedToSwitcher@CSwitcherNotificationService@@UAGJPAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x100C9650 (-OnAppAddedToSwitcher@CSwitcherNotificationService@@UAGJPAUIImmersiveApplication@@W4APP_SWITCHER.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AE4D5 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __Init_thread_footer @ 0x10127A4C (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x10127A9F (__Init_thread_header.c)
 */

int __thiscall CSwitcherNotificationService::_OnAppAddedToSwitchers(_DWORD *this, int a2, int a3)
{
  IUnknown *v4; // esi
  int *v5; // eax
  int v7; // [esp+8h] [ebp-4h] BYREF

  if ( dword_10440164 > *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + _tls_index) + 4) )
  {
    _Init_thread_header(&dword_10440164);
    if ( dword_10440164 == -1 )
    {
      stru_1043C214 = _GUID_e3900af7_62d2_42e3_a4c8_70a72baad63f;
      _Init_thread_footer(&dword_10440164);
    }
  }
  v7 = 0;
  v4 = (IUnknown *)this[2];
  v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v7);
  if ( IUnknown_QueryService(v4, &stru_1043C214, &_GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6, (void **)v5) >= 0 )
    (*(void (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v7 + 12))(*(_DWORD *)(*(_DWORD *)v7 + 12), v7, a2, a3);
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
}
