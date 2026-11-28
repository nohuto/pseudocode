/*
 * XREFs of ?_EvaluateEvent@CUIDisplayStateMachine@@AAEXXZ @ 0x69C614FA
 * Callers:
 *     ?_ChangeState@CUICommandStateMachine@@AAEXW4UI_VISIBLE_STATE@@@Z @ 0x69C37703 (-_ChangeState@CUICommandStateMachine@@AAEXW4UI_VISIBLE_STATE@@@Z.c)
 *     ?SetOnTimerEvent@CUIDisplayStateMachine@@QAEXXZ @ 0x69C6138A (-SetOnTimerEvent@CUIDisplayStateMachine@@QAEXXZ.c)
 *     ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QAEJXZ @ 0x69C6142A (-UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QAEJXZ.c)
 * Callees:
 *     __aulldiv @ 0x699A8070 (__aulldiv.c)
 *     ?MillisecondsElapsed@CTimeCounter@@QAE_KXZ @ 0x69C61315 (-MillisecondsElapsed@CTimeCounter@@QAE_KXZ.c)
 *     ?_ChangeState@CUIDisplayStateMachine@@AAEXW4UI_VISIBLE_STATE@@@Z @ 0x69C61449 (-_ChangeState@CUIDisplayStateMachine@@AAEXW4UI_VISIBLE_STATE@@@Z.c)
 */

void __thiscall CUIDisplayStateMachine::_EvaluateEvent(CUIDisplayStateMachine *this)
{
  int *v2; // esi
  int v3; // edi
  CTimeCounter *v4; // ecx
  unsigned int v5; // edx
  int v6; // [esp+Ch] [ebp-10h]
  int v7; // [esp+10h] [ebp-Ch]
  int v8; // [esp+14h] [ebp-8h]
  unsigned int v9; // [esp+18h] [ebp-4h]

  v2 = &dword_69896070[48 * *(_DWORD *)this + 3 * *((_DWORD *)this + 2)];
  v6 = *v2++;
  v7 = *v2;
  v8 = v2[1];
  if ( v6 != 14 )
  {
    v3 = 0;
    v9 = 0;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        v4 = (CUIDisplayStateMachine *)((char *)this + 40);
      }
      else
      {
        if ( v7 != 2 )
          goto LABEL_9;
        v4 = (CUIDisplayStateMachine *)((char *)this + 64);
      }
    }
    else
    {
      v4 = (CUIDisplayStateMachine *)((char *)this + 16);
    }
    v3 = CTimeCounter::MillisecondsElapsed(v4);
    v9 = v5;
LABEL_9:
    if ( __PAIR64__(v9, v3) >= 9LL * v8 / 0xAuLL )
      CUIDisplayStateMachine::_ChangeState((char *)this, v6);
  }
}
