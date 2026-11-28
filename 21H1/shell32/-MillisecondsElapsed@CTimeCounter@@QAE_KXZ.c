/*
 * XREFs of ?MillisecondsElapsed@CTimeCounter@@QAE_KXZ @ 0x69C61315
 * Callers:
 *     ?_CheckOnHoldTimeout@CUIDisplayStateMachine@@AAEXXZ @ 0x69C614AD (-_CheckOnHoldTimeout@CUIDisplayStateMachine@@AAEXXZ.c)
 *     ?_EvaluateEvent@CUIDisplayStateMachine@@AAEXXZ @ 0x69C614FA (-_EvaluateEvent@CUIDisplayStateMachine@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CTimeCounter::MillisecondsElapsed(CTimeCounter *this)
{
  int result; // eax
  ULONGLONG TickCount64; // rax

  result = 0;
  if ( *((_BYTE *)this + 16) )
  {
    TickCount64 = GetTickCount64();
    *((_DWORD *)this + 2) = TickCount64;
    result = TickCount64 - *(_DWORD *)this;
    *((_DWORD *)this + 3) = HIDWORD(TickCount64);
  }
  return result;
}
