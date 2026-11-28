/*
 * XREFs of ?_ShowFullScreenView@CProjectionManager@@AAEJPAUIApplicationView@@PAUIImmersiveMonitor@@@Z @ 0x1034466A
 * Callers:
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIImmersiveMonitor@@_N@Z @ 0x103446E0 (-_SwitchAppToThisMonitor@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIImmersiveMonitor@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CProjectionManager::_ShowFullScreenView(
        CProjectionManager *this,
        struct IApplicationView *a2,
        IUnknown *punk)
{
  void *v3; // esi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-8h]
  void *ppvOut; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  ppvOut = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  v3 = (void *)IUnknown_QueryService(
                 punk,
                 &_GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                 &_GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                 &ppvOut);
  if ( (int)v3 >= 0 )
  {
    v3 = (void *)(*(int (__thiscall **)(_DWORD, void *, struct IApplicationView *))(*(_DWORD *)ppvOut + 44))(
                   *(_DWORD *)(*(_DWORD *)ppvOut + 44),
                   ppvOut,
                   a2);
    if ( (int)v3 >= 0 )
    {
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 1702;
  }
  else
  {
    v4 = 1700;
  }
  wil::details::in1diag3::Return_Hr(
    v4,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    v3,
    v6,
    (const char *)ppvOut,
    savedregs);
LABEL_7:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  return v3;
}
