/*
 * XREFs of ?SetUserEvent@CUIDisplayStateMachine@@QAEXW4USER_CLICK@@@Z @ 0x69C613D7
 * Callers:
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AAEXW4USER_CLICK@@@Z @ 0x69B2A995 (-_SetStateMachineUserEvent@COperationStatusTile@@AAEXW4USER_CLICK@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CUIDisplayStateMachine::SetUserEvent(int this, int a2)
{
  ULONGLONG TickCount64; // rax

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      TickCount64 = GetTickCount64();
      *(_QWORD *)(this + 64) = TickCount64;
      *(_BYTE *)(this + 80) = 1;
    }
    else
    {
      LODWORD(TickCount64) = a2 - 4;
      if ( a2 == 4 )
      {
        TickCount64 = GetTickCount64();
        *(_QWORD *)(this + 16) = TickCount64;
        *(_BYTE *)(this + 32) = 1;
      }
    }
  }
  else
  {
    TickCount64 = GetTickCount64();
    *(_QWORD *)(this + 40) = TickCount64;
    *(_BYTE *)(this + 56) = 1;
  }
  return TickCount64;
}
