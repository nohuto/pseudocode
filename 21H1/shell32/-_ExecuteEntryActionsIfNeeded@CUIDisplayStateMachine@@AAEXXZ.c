/*
 * XREFs of ?_ExecuteEntryActionsIfNeeded@CUIDisplayStateMachine@@AAEXXZ @ 0x69C6158E
 * Callers:
 *     ?SetOnTimerEvent@CUIDisplayStateMachine@@QAEXXZ @ 0x69C6138A (-SetOnTimerEvent@CUIDisplayStateMachine@@QAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CUIDisplayStateMachine::_ExecuteEntryActionsIfNeeded(CUIDisplayStateMachine *this)
{
  int v1; // edi
  int v2; // eax

  v1 = *((_DWORD *)this + 22);
  if ( v1 )
  {
    v2 = *(_DWORD *)this;
    *((_BYTE *)this + 93) = 0;
    switch ( v2 )
    {
      case 0:
        (**(void (__thiscall ***)(int))v1)(v1);
        break;
      case 1:
        (*(void (__thiscall **)(int))(*(_DWORD *)v1 + 8))(v1);
        break;
      case 2:
        (*(void (__thiscall **)(int))(*(_DWORD *)v1 + 12))(v1);
        break;
      case 3:
        (*(void (__thiscall **)(int))(*(_DWORD *)v1 + 20))(v1);
        break;
      case 4:
        (*(void (__thiscall **)(int))(*(_DWORD *)v1 + 28))(v1);
        break;
      case 5:
        (*(void (__thiscall **)(int))(*(_DWORD *)v1 + 36))(v1);
        break;
      case 6:
        (*(void (__thiscall **)(int))(*(_DWORD *)v1 + 44))(v1);
        break;
      case 7:
        (*(void (__thiscall **)(int))(*(_DWORD *)v1 + 48))(v1);
        break;
      case 8:
        (*(void (__thiscall **)(int))(*(_DWORD *)v1 + 56))(v1);
        break;
      case 9:
        (*(void (__thiscall **)(int))(*(_DWORD *)v1 + 60))(v1);
        break;
      case 10:
        (*(void (__thiscall **)(int))(*(_DWORD *)v1 + 64))(v1);
        break;
      case 11:
        (*(void (__thiscall **)(int))(*(_DWORD *)v1 + 68))(v1);
        break;
      case 12:
        (*(void (__thiscall **)(int))(*(_DWORD *)v1 + 72))(v1);
        break;
      case 13:
        (*(void (__thiscall **)(int))(*(_DWORD *)v1 + 76))(v1);
        break;
      default:
        return;
    }
  }
}
