/*
 * XREFs of ?SetOnTimerEvent@CUIDisplayStateMachine@@QAEXXZ @ 0x69C6138A
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AAEJ_N@Z @ 0x69B2BF29 (-_UpdateStatusElements@COperationStatusTile@@AAEJ_N@Z.c)
 * Callees:
 *     ?_CheckOnHoldTimeout@CUIDisplayStateMachine@@AAEXXZ @ 0x69C614AD (-_CheckOnHoldTimeout@CUIDisplayStateMachine@@AAEXXZ.c)
 *     ?_EvaluateEvent@CUIDisplayStateMachine@@AAEXXZ @ 0x69C614FA (-_EvaluateEvent@CUIDisplayStateMachine@@AAEXXZ.c)
 *     ?_ExecuteEntryActionsIfNeeded@CUIDisplayStateMachine@@AAEXXZ @ 0x69C6158E (-_ExecuteEntryActionsIfNeeded@CUIDisplayStateMachine@@AAEXXZ.c)
 *     ?_ExecuteExitActionsIfNeeded@CUIDisplayStateMachine@@AAEXXZ @ 0x69C61652 (-_ExecuteExitActionsIfNeeded@CUIDisplayStateMachine@@AAEXXZ.c)
 */

void __thiscall CUIDisplayStateMachine::SetOnTimerEvent(CUIDisplayStateMachine *this)
{
  CUIDisplayStateMachine::_CheckOnHoldTimeout(this);
  if ( *((_BYTE *)this + 93) && !*((_BYTE *)this + 92) )
    CUIDisplayStateMachine::_ExecuteEntryActionsIfNeeded(this);
  CUIDisplayStateMachine::_EvaluateEvent(this);
  if ( *((_BYTE *)this + 94) && !*((_BYTE *)this + 92) )
    CUIDisplayStateMachine::_ExecuteExitActionsIfNeeded(this);
  if ( *((_BYTE *)this + 93) )
  {
    if ( !*((_BYTE *)this + 92) )
      CUIDisplayStateMachine::_ExecuteEntryActionsIfNeeded(this);
  }
}
