/*
 * XREFs of ?_IsFullScreen@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAH@Z @ 0x10344114
 * Callers:
 *     ?_MaximizeViewOnCurrentMonitor@CProjectionManager@@AAEJPAUIImmersiveApplication@@@Z @ 0x10344223 (-_MaximizeViewOnCurrentMonitor@CProjectionManager@@AAEJPAUIImmersiveApplication@@@Z.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIImmersiveMonitor@@_N@Z @ 0x103446E0 (-_SwitchAppToThisMonitor@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIImmersiveMonitor@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_GetFullScreenManager@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAPAUIFullScreenManager@@@Z @ 0x10343F63 (-_GetFullScreenManager@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAPAUIFullScreenManager.c)
 */

void *__thiscall CProjectionManager::_IsFullScreen(CProjectionManager *this, struct IImmersiveApplication *a2, int *a3)
{
  CProjectionManager *v3; // ecx
  void *FullScreenManager; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-8h]
  struct IFullScreenManager *ppvOut; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  ppvOut = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  FullScreenManager = CProjectionManager::_GetFullScreenManager(v3, a2, &ppvOut);
  if ( (int)FullScreenManager < 0 )
  {
    v5 = 1659;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      FullScreenManager,
      v7,
      (const char *)ppvOut,
      savedregs);
    goto LABEL_6;
  }
  FullScreenManager = (void *)(*(int (__thiscall **)(_DWORD, struct IFullScreenManager *, struct IImmersiveApplication *, int *))(*(_DWORD *)ppvOut + 32))(
                                *(_DWORD *)(*(_DWORD *)ppvOut + 32),
                                ppvOut,
                                a2,
                                a3);
  if ( (int)FullScreenManager < 0 )
  {
    v5 = 1660;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  return FullScreenManager;
}
