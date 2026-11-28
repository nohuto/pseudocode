/*
 * XREFs of ?_PutStateMachineOnHold@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x69B28FDC
 * Callers:
 *     ?_StartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x69B2B02B (-_StartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 * Callees:
 *     __ftol2 @ 0x699A8400 (__ftol2.c)
 *     ?SetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QAEJ_K@Z @ 0x69C61336 (-SetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QAEJ_K@Z.c)
 */

int __thiscall COperationStatusTile::_PutStateMachineOnHold(int this, int a2)
{
  double v2; // st7
  double v3; // st7
  unsigned __int64 v4; // kr00_8

  if ( a2 == 1 || a2 > 1 && a2 <= 4 )
    v2 = 500.0;
  else
    v2 = 0.0;
  v3 = v2 * 1.3;
  v4 = 0LL;
  if ( v3 >= 9.223372036854776e18 )
  {
    v3 = v3 - 9.223372036854776e18;
    if ( v3 < 9.223372036854776e18 )
      v4 = 0x8000000000000000uLL;
  }
  return CUIDisplayStateMachine::SetDisplayStateOnHoldMode(
           (CUIDisplayStateMachine *)(this + 128),
           v4 + (unsigned __int64)v3);
}
