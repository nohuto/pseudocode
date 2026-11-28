/*
 * XREFs of ?_ExitFullScreen@CProjectionManager@@AAEJPAUIImmersiveApplication@@@Z @ 0x10343E34
 * Callers:
 *     ?_RestoreViewPosition@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIProjectionContext@@@Z @ 0x10344480 (-_RestoreViewPosition@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIProjectionContext@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$TraceDbgMsg@AAY0DC@$$CBG@ProjectionManagerTelemetry@@SGXAAY0DC@$$CBG@Z @ 0x1033F1B3 (--$TraceDbgMsg@AAY0DC@$$CBG@ProjectionManagerTelemetry@@SGXAAY0DC@$$CBG@Z.c)
 *     ?_GetFullScreenManager@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAPAUIFullScreenManager@@@Z @ 0x10343F63 (-_GetFullScreenManager@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAPAUIFullScreenManager.c)
 */

void *__thiscall CProjectionManager::_ExitFullScreen(CProjectionManager *this, struct IImmersiveApplication *a2)
{
  CProjectionManager *v2; // ecx
  void *FullScreenManager; // esi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-Ch]
  const char *v7; // [esp+4h] [ebp-8h] BYREF
  struct IFullScreenManager *ppvOut; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  ppvOut = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  FullScreenManager = (void *)CProjectionManager::_GetFullScreenManager(v2, a2, &ppvOut);
  if ( (int)FullScreenManager >= 0 )
  {
    FullScreenManager = (void *)(*(int (__thiscall **)(_DWORD, struct IFullScreenManager *, struct IImmersiveApplication *, const char **))(*(_DWORD *)ppvOut + 32))(
                                  *(_DWORD *)(*(_DWORD *)ppvOut + 32),
                                  ppvOut,
                                  a2,
                                  &v7);
    if ( (int)FullScreenManager >= 0 )
    {
      if ( !v7
        || (FullScreenManager = (void *)(*(int (__thiscall **)(_DWORD, struct IFullScreenManager *, struct IImmersiveApplication *, int))(*(_DWORD *)ppvOut + 28))(
                                          *(_DWORD *)(*(_DWORD *)ppvOut + 28),
                                          ppvOut,
                                          a2,
                                          6),
            (int)FullScreenManager >= 0) )
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[50]>();
        FullScreenManager = 0;
        goto LABEL_10;
      }
      v4 = 1650;
    }
    else
    {
      v4 = 1647;
    }
  }
  else
  {
    v4 = 1644;
  }
  wil::details::in1diag3::Return_Hr(
    v4,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    FullScreenManager,
    v6,
    v7,
    (int)ppvOut);
LABEL_10:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  return FullScreenManager;
}
