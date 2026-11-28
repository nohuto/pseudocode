/*
 * XREFs of ?CanAnimate@COperationStatusService@@UAE_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUIOperationStatusTilePriv@@@Z @ 0x69B1C4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetCountTilesWhichCanSwitchMode@COperationStatusService@@AAEIXZ @ 0x69B25352 (-_GetCountTilesWhichCanSwitchMode@COperationStatusService@@AAEIXZ.c)
 *     ?_InitAnimation@COperationStatusService@@AAEJXZ @ 0x69B25DF8 (-_InitAnimation@COperationStatusService@@AAEJXZ.c)
 *     ?_IsLastNonAnimatingClosingFrame@COperationStatusService@@AAE_NPAUIOperationStatusTilePriv@@@Z @ 0x69B26F7E (-_IsLastNonAnimatingClosingFrame@COperationStatusService@@AAE_NPAUIOperationStatusTilePriv@@@Z.c)
 *     ?_IsTheOnlyVisibleTile@COperationStatusService@@AAE_NPAUIOperationStatusTilePriv@@@Z @ 0x69B271ED (-_IsTheOnlyVisibleTile@COperationStatusService@@AAE_NPAUIOperationStatusTilePriv@@@Z.c)
 *     ?_StartAnimationTimer@COperationStatusService@@AAEXXZ @ 0x69B2B0B3 (-_StartAnimationTimer@COperationStatusService@@AAEXXZ.c)
 *     ?IsTileAnimationAllowed@CopyTileAnimationUtils@@YG_NXZ @ 0x69C206FC (-IsTileAnimationAllowed@CopyTileAnimationUtils@@YG_NXZ.c)
 */

char __thiscall COperationStatusService::CanAnimate(char *this, int a2, struct IOperationStatusTilePriv *a3)
{
  char IsTileAnimationAllowed; // bl
  COperationStatusService *v5; // edi
  bool IsTheOnlyVisibleTile; // al
  HWND HWND; // eax
  CopyTileAnimationUtils *v9; // [esp+0h] [ebp-18h]
  bool IsLastNonAnimatingClosingFrame; // [esp+12h] [ebp-6h]
  unsigned int v11; // [esp+13h] [ebp-5h] BYREF

  IsTileAnimationAllowed = CopyTileAnimationUtils::IsTileAnimationAllowed(v9);
  if ( IsTileAnimationAllowed )
  {
    v5 = (COperationStatusService *)(this - 56);
    IsTileAnimationAllowed = COperationStatusService::_InitAnimation(v5) < 0 ? 0 : IsTileAnimationAllowed;
    if ( IsTileAnimationAllowed )
    {
      (*(void (__thiscall **)(_DWORD, struct IOperationStatusTilePriv *, unsigned int *))(*(_DWORD *)a3 + 148))(
        *(_DWORD *)(*(_DWORD *)a3 + 148),
        a3,
        &v11);
      IsTheOnlyVisibleTile = COperationStatusService::_IsTheOnlyVisibleTile(v5, a3);
      IsTileAnimationAllowed = 1;
      if ( a2 == 1 )
      {
        if ( (_BYTE)v11 )
          return 0;
        IsLastNonAnimatingClosingFrame = COperationStatusService::_IsLastNonAnimatingClosingFrame(v5, a3);
        HWND = DirectUI::NativeHWNDHost::GetHWND(v5);
        if ( IsIconic(HWND) || IsLastNonAnimatingClosingFrame )
          return 0;
      }
      else
      {
        if ( a2 <= 1 )
          return 0;
        if ( a2 <= 3 )
        {
          if ( IsTheOnlyVisibleTile && (_BYTE)v11 )
            return 0;
        }
        else if ( a2 != 4 || COperationStatusService::_GetCountTilesWhichCanSwitchMode(v5) > 5 )
        {
          return 0;
        }
      }
      COperationStatusService::_StartAnimationTimer(v5);
    }
  }
  return IsTileAnimationAllowed;
}
