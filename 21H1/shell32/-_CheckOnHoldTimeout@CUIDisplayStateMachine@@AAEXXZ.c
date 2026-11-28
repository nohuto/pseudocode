/*
 * XREFs of ?_CheckOnHoldTimeout@CUIDisplayStateMachine@@AAEXXZ @ 0x69C614AD
 * Callers:
 *     ?SetOnTimerEvent@CUIDisplayStateMachine@@QAEXXZ @ 0x69C6138A (-SetOnTimerEvent@CUIDisplayStateMachine@@QAEXXZ.c)
 * Callees:
 *     __aulldiv @ 0x699A8070 (__aulldiv.c)
 *     ?MillisecondsElapsed@CTimeCounter@@QAE_KXZ @ 0x69C61315 (-MillisecondsElapsed@CTimeCounter@@QAE_KXZ.c)
 */

void __thiscall CUIDisplayStateMachine::_CheckOnHoldTimeout(CUIDisplayStateMachine *this)
{
  unsigned __int64 v2; // kr00_8
  unsigned __int64 v3; // rax

  if ( *((_BYTE *)this + 92) )
  {
    v2 = 9LL * *((_QWORD *)this + 15) / 0xAuLL;
    LODWORD(v3) = CTimeCounter::MillisecondsElapsed((CUIDisplayStateMachine *)((char *)this + 96));
    if ( v3 >= v2 )
      CUIDisplayStateMachine::UnsetDisplayStateOnHoldMode(this);
  }
}
