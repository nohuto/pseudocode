/*
 * XREFs of ?TabletModeChanged@TransitionCoordinator@@UAGJW4_TABLETMODESTATE@@@Z @ 0x103BB100
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?CancelFacadeTimeoutTimer@TransitionCoordinator@@AAEJXZ @ 0x103BA796 (-CancelFacadeTimeoutTimer@TransitionCoordinator@@AAEJXZ.c)
 *     ?StopCoordination@TransitionCoordinator@@AAEJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z @ 0x103BB025 (-StopCoordination@TransitionCoordinator@@AAEJW4StopCoordinationReason@TransitionCoordinatorTelem.c)
 */

void *__stdcall TransitionCoordinator::TabletModeChanged(int a1, int a2)
{
  bool v2; // zf
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v2 = *(_DWORD *)(a1 + 16) == 0;
  *(_BYTE *)(a1 + 36) = a2 == 1;
  if ( !v2 && a2 != 1 )
  {
    TransitionCoordinator::CancelFacadeTimeoutTimer((TransitionCoordinator *)(a1 - 48));
    v3 = TransitionCoordinator::StopCoordination(a1 - 48, 3);
    v4 = v3;
    if ( (int)v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        274,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
        v3,
        v6,
        v7,
        savedregs);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(a1 + 16));
      return v4;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(a1 + 16));
  }
  return 0;
}
