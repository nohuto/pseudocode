/*
 * XREFs of ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QAEJXZ @ 0x69C6142A
 * Callers:
 *     ?OnAnimationTerminated@COperationStatusTile@@UAEXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x69B1E410 (-OnAnimationTerminated@COperationStatusTile@@UAEXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@.c)
 *     ?_StartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x69B2B02B (-_StartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 *     ?_CheckOnHoldTimeout@CUIDisplayStateMachine@@AAEXXZ @ 0x69C614AD (-_CheckOnHoldTimeout@CUIDisplayStateMachine@@AAEXXZ.c)
 * Callees:
 *     ?_EvaluateEvent@CUIDisplayStateMachine@@AAEXXZ @ 0x69C614FA (-_EvaluateEvent@CUIDisplayStateMachine@@AAEXXZ.c)
 */

int __thiscall CUIDisplayStateMachine::UnsetDisplayStateOnHoldMode(CUIDisplayStateMachine *this)
{
  int v1; // ebx

  if ( !*((_BYTE *)this + 92) )
    return -2147467259;
  v1 = 0;
  *((_BYTE *)this + 112) = 0;
  *((_BYTE *)this + 92) = 0;
  CUIDisplayStateMachine::_EvaluateEvent(this);
  return v1;
}
