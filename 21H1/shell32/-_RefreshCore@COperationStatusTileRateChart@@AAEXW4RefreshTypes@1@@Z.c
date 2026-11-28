/*
 * XREFs of ?_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z @ 0x69B291E6
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_a013a6d36b3baf43e0e0ed3f6a01ce0e___::DoInvoke @ 0x69B1CE70 (DirectUI--SimpleTimer--InvokeHelper__lambda_a013a6d36b3baf43e0e0ed3f6a01ce0e___--DoInvoke.c)
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QAEJXZ @ 0x69B1CFC6 (-EnterIndeterminateMode@COperationStatusTileRateChart@@QAEJXZ.c)
 *     ?ExitIndeterminateMode@COperationStatusTileRateChart@@QAEJXZ @ 0x69B1D15F (-ExitIndeterminateMode@COperationStatusTileRateChart@@QAEJXZ.c)
 *     ?OnDPIChanged@COperationStatusTileRateChart@@QAEXXZ @ 0x69B1E877 (-OnDPIChanged@COperationStatusTileRateChart@@QAEXXZ.c)
 *     ?OnShown@COperationStatusTile@@UAGJXZ @ 0x69B1FF10 (-OnShown@COperationStatusTile@@UAGJXZ.c)
 *     ?SetToActive@COperationStatusTileRateChart@@QAEXXZ @ 0x69B2181F (-SetToActive@COperationStatusTileRateChart@@QAEXXZ.c)
 *     ?SetToError@COperationStatusTileRateChart@@QAEXXZ @ 0x69B21861 (-SetToError@COperationStatusTileRateChart@@QAEXXZ.c)
 *     ?SetToIdle@COperationStatusTileRateChart@@QAEXXZ @ 0x69B218BD (-SetToIdle@COperationStatusTileRateChart@@QAEXXZ.c)
 *     ?ThemeChange@COperationStatusTileRateChart@@QAEXXZ @ 0x69B21924 (-ThemeChange@COperationStatusTileRateChart@@QAEXXZ.c)
 *     ?Update@COperationStatusTileRateChart@@QAEJ_K00000IIPAN@Z @ 0x69B21A53 (-Update@COperationStatusTileRateChart@@QAEJ_K00000IIPAN@Z.c)
 *     ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B23005 (-_CompleteSwitchFromInterrupt@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@Copy.c)
 *     ?_CompleteSwitchMode@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B2314D (-_CompleteSwitchMode@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnima.c)
 *     ?_CreateRateChart@COperationStatusTile@@AAEJKPAVOperationTileElement@@@Z @ 0x69B2398E (-_CreateRateChart@COperationStatusTile@@AAEJKPAVOperationTileElement@@@Z.c)
 *     ?_PrepareAnimationChangeMode@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B286D9 (-_PrepareAnimationChangeMode@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileAnimationU.c)
 *     ?_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B28878 (-_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileA.c)
 *     ?_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B2897C (-_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileAni.c)
 *     ?_ProcessAnimationChangeEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z @ 0x69B28A8D (-_ProcessAnimationChangeEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z.c)
 *     ?_ShowDetails@COperationStatusTile@@AAEJXZ @ 0x69B2AEF4 (-_ShowDetails@COperationStatusTile@@AAEJXZ.c)
 *     ?_UpdateIndeterminateColorsIfNeeded@COperationStatusTileRateChart@@AAEXXZ @ 0x69B2B907 (-_UpdateIndeterminateColorsIfNeeded@COperationStatusTileRateChart@@AAEXXZ.c)
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AAEXW4UpdatingChartStates@1@@Z @ 0x69B2CCC5 (-_UpdatingRefresh@COperationStatusTileRateChart@@AAEXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     ?_ShowIfNeeded@COperationStatusTileRateChart@@AAEJXZ @ 0x69B2AF6E (-_ShowIfNeeded@COperationStatusTileRateChart@@AAEJXZ.c)
 */

int __thiscall COperationStatusTileRateChart::_RefreshCore(HWND *this, int a2)
{
  LPARAM v4; // [esp+0h] [ebp-8h]

  if ( !a2 )
    SendMessageW(this[3], 0x410u, 0LL, v4);
  RedrawWindow(this[354], 0, 0, 0x405u);
  return COperationStatusTileRateChart::_ShowIfNeeded((COperationStatusTileRateChart *)this);
}
