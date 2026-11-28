/*
 * XREFs of ?_GetFullScreenManager@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAPAUIFullScreenManager@@@Z @ 0x10343F63
 * Callers:
 *     ?_EnterFullScreen@CProjectionManager@@AAEJPAUIImmersiveApplication@@@Z @ 0x10343D91 (-_EnterFullScreen@CProjectionManager@@AAEJPAUIImmersiveApplication@@@Z.c)
 *     ?_ExitFullScreen@CProjectionManager@@AAEJPAUIImmersiveApplication@@@Z @ 0x10343E34 (-_ExitFullScreen@CProjectionManager@@AAEJPAUIImmersiveApplication@@@Z.c)
 *     ?_IsFullScreen@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAH@Z @ 0x10344114 (-_IsFullScreen@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CProjectionManager::_GetFullScreenManager(
        CProjectionManager *this,
        struct IImmersiveApplication *a2,
        struct IFullScreenManager **ppvOut)
{
  void *Service; // esi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-8h]
  IUnknown *punk; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  punk = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&punk);
  Service = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveApplication *, IUnknown **))(*(_DWORD *)a2 + 116))(
                      *(_DWORD *)(*(_DWORD *)a2 + 116),
                      a2,
                      &punk);
  if ( (int)Service < 0 )
  {
    v4 = 1622;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      Service,
      v6,
      (const char *)punk,
      savedregs);
    goto LABEL_6;
  }
  Service = (void *)IUnknown_QueryService(
                      punk,
                      (const GUID *const)&SID_FullScreenManager,
                      &_GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                      (void **)ppvOut);
  if ( (int)Service < 0 )
  {
    v4 = 1623;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&punk);
  return Service;
}
