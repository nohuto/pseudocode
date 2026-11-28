/*
 * XREFs of ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x180058E64
 * Callers:
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z @ 0x18001A7C4 (-_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z.c)
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x180058310 (-GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CBackstackManager::_CleanupAppStateOnRemoval(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v7; // rcx
  unsigned __int64 i; // rbx
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  if ( a4 )
  {
    for ( i = 0LL; i < 2; ++i )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *(IUnknown **)(a1 + 16),
             off_1805B8E88[i],
             &GUID_368cf002_d680_49a8_ad5e_91fa0e9d6081,
             &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, a3);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    }
  }
  v7 = *(_QWORD *)(a1 + 136);
  if ( v7 )
    (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, a2, 1LL, a3);
}
