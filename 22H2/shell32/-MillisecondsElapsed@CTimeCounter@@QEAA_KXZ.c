/*
 * XREFs of ?MillisecondsElapsed@CTimeCounter@@QEAA_KXZ @ 0x1804CA924
 * Callers:
 *     ?SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ @ 0x1804CA954 (-SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ.c)
 *     ?_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ @ 0x1804CAA90 (-_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

ULONGLONG __fastcall CTimeCounter::MillisecondsElapsed(CTimeCounter *this)
{
  ULONGLONG result; // rax
  ULONGLONG TickCount64; // rax

  result = 0LL;
  if ( *((_BYTE *)this + 16) )
  {
    TickCount64 = GetTickCount64();
    *((_QWORD *)this + 1) = TickCount64;
    return TickCount64 - *(_QWORD *)this;
  }
  return result;
}
