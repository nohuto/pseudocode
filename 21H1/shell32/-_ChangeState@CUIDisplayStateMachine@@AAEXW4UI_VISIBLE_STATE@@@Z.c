/*
 * XREFs of ?_ChangeState@CUIDisplayStateMachine@@AAEXW4UI_VISIBLE_STATE@@@Z @ 0x69C61449
 * Callers:
 *     ?_EvaluateEvent@CUIDisplayStateMachine@@AAEXXZ @ 0x69C614FA (-_EvaluateEvent@CUIDisplayStateMachine@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CUIDisplayStateMachine::_ChangeState(char *this, int a2)
{
  if ( !this[92] )
  {
    *((_DWORD *)this + 1) = *(_DWORD *)this;
    *(_DWORD *)this = a2;
    this[32] = 0;
    *((_QWORD *)this + 2) = GetTickCount64();
    this[32] = 1;
    if ( a2 == 1 || a2 == 4 || a2 == 5 || a2 == 6 || a2 == 7 )
      this[56] = 0;
    if ( a2 == 8 || a2 == 9 )
      this[80] = 0;
    *(_WORD *)(this + 93) = 257;
  }
}
