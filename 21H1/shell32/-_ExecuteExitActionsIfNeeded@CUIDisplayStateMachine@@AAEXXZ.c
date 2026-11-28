/*
 * XREFs of ?_ExecuteExitActionsIfNeeded@CUIDisplayStateMachine@@AAEXXZ @ 0x69C61652
 * Callers:
 *     ?SetOnTimerEvent@CUIDisplayStateMachine@@QAEXXZ @ 0x69C6138A (-SetOnTimerEvent@CUIDisplayStateMachine@@QAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CUIDisplayStateMachine::_ExecuteExitActionsIfNeeded(CUIDisplayStateMachine *this)
{
  int v1; // edi
  int v2; // eax

  v1 = *((_DWORD *)this + 22);
  if ( v1 )
  {
    v2 = *((_DWORD *)this + 1);
    *((_BYTE *)this + 94) = 0;
    if ( v2 )
    {
      if ( v2 == 2 )
      {
        if ( *(_DWORD *)this != 8 && *(_DWORD *)this != 9 )
          (*(void (__thiscall **)(int))(*(_DWORD *)v1 + 16))(v1);
      }
      else if ( v2 == 4 )
      {
        (*(void (__thiscall **)(int))(*(_DWORD *)v1 + 32))(v1);
      }
    }
    else if ( *(_DWORD *)this != 13 && *(_DWORD *)this != 15 && *(_DWORD *)this != 8 && *(_DWORD *)this != 9 )
    {
      (*(void (__thiscall **)(int))(*(_DWORD *)v1 + 4))(v1);
    }
  }
}
