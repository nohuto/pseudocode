/*
 * XREFs of ?_ChangeState@CUICommandStateMachine@@AAEXW4UI_VISIBLE_STATE@@@Z @ 0x69C37703
 * Callers:
 *     ?_EvaluateEvent@CUICommandStateMachine@@AAEXW4TILE_EVENT_TYPE@@@Z @ 0x69C37785 (-_EvaluateEvent@CUICommandStateMachine@@AAEXW4TILE_EVENT_TYPE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EvaluateEvent@CUIDisplayStateMachine@@AAEXXZ @ 0x69C614FA (-_EvaluateEvent@CUIDisplayStateMachine@@AAEXXZ.c)
 */

void __thiscall CUICommandStateMachine::_ChangeState(_DWORD *this, int a2)
{
  int v3; // edi

  if ( a2 != 14 )
  {
    this[3] = this[4];
    this[4] = a2;
    this[8] = a2;
    CUIDisplayStateMachine::_EvaluateEvent((CUIDisplayStateMachine *)(this + 6));
    v3 = this[38];
    if ( v3 )
    {
      switch ( a2 )
      {
        case 6:
          (*(void (__thiscall **)(int))(*(_DWORD *)v3 + 40))(v3);
          break;
        case 4:
          (*(void (__thiscall **)(int))(*(_DWORD *)v3 + 24))(v3);
          break;
        case 8:
          (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v3 + 52))(this[38]);
          if ( this[3] == 2 )
            (*(void (__thiscall **)(_DWORD))(*(_DWORD *)this[38] + 16))(this[38]);
          break;
      }
    }
  }
}
