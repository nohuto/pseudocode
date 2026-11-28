/*
 * XREFs of ?_MoveToNextMonitor@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIImmersiveMonitor@@_N@Z @ 0x10344357
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@PBGW4GlomFlags@1@3PAUIProjectionContext@@@Z @ 0x10342B4D (-_DoStartProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@PBG.c)
 *     ?_DoSwapDisplays@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x10343890 (-_DoSwapDisplays@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@W4Glom.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$TraceDbgMsg@AAY0CI@$$CBG@ProjectionManagerTelemetry@@SGXAAY0CI@$$CBG@Z @ 0x1033F0FF (--$TraceDbgMsg@AAY0CI@$$CBG@ProjectionManagerTelemetry@@SGXAAY0CI@$$CBG@Z.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIImmersiveMonitor@@_N@Z @ 0x103446E0 (-_SwitchAppToThisMonitor@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIImmersiveMonitor@.c)
 */

void *__thiscall CProjectionManager::_MoveToNextMonitor(
        CProjectionManager *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveMonitor *a3,
        bool a4)
{
  int v5; // edi
  void *v6; // esi
  int v7; // edx
  unsigned int v9; // [esp+0h] [ebp-14h]
  const char *v10; // [esp+4h] [ebp-10h]
  int v11; // [esp+8h] [ebp-Ch]
  struct IImmersiveMonitor *v12; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  v12 = 0;
  v5 = *((_DWORD *)this + 36);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v12);
  v6 = (void *)(*(int (__thiscall **)(_DWORD, int, int, struct IImmersiveMonitor *, struct IImmersiveMonitor **))(*(_DWORD *)v5 + 52))(
                 *(_DWORD *)(*(_DWORD *)v5 + 52),
                 v5,
                 1,
                 a3,
                 &v12);
  if ( (int)v6 >= 0 )
  {
    v6 = (void *)CProjectionManager::_SwitchAppToThisMonitor(this, a2, v12, a4);
    if ( (int)v6 >= 0 )
    {
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[40]>();
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 1488;
  }
  else
  {
    v7 = 1487;
  }
  wil::details::in1diag3::Return_Hr(
    v7,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    v6,
    v9,
    v10,
    v11);
LABEL_7:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v12);
  return v6;
}
