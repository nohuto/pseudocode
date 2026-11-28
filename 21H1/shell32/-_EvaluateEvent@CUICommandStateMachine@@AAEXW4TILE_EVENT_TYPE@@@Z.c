/*
 * XREFs of ?_EvaluateEvent@CUICommandStateMachine@@AAEXW4TILE_EVENT_TYPE@@@Z @ 0x69C37785
 * Callers:
 *     ?SetMode@COperationStatusTile@@UAGJW4OPERATION_MODE@@@Z @ 0x69B214A0 (-SetMode@COperationStatusTile@@UAGJW4OPERATION_MODE@@@Z.c)
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AAEXW4OPERATION_EVENT@@@Z @ 0x69B2A960 (-_SetStateMachineOperationTileEvent@COperationStatusTile@@AAEXW4OPERATION_EVENT@@@Z.c)
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AAEXW4USER_CLICK@@@Z @ 0x69B2A995 (-_SetStateMachineUserEvent@COperationStatusTile@@AAEXW4USER_CLICK@@@Z.c)
 *     ?_UpdateStatusElements@COperationStatusTile@@AAEJ_N@Z @ 0x69B2BF29 (-_UpdateStatusElements@COperationStatusTile@@AAEJ_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ChangeState@CUICommandStateMachine@@AAEXW4UI_VISIBLE_STATE@@@Z @ 0x69C37703 (-_ChangeState@CUICommandStateMachine@@AAEXW4UI_VISIBLE_STATE@@@Z.c)
 */

void __thiscall CUICommandStateMachine::_EvaluateEvent(_DWORD *this, int a2)
{
  char v2; // dl
  char v4; // bl
  int i; // esi
  int v6; // eax
  int (__stdcall *v7)(_DWORD *); // ecx
  int v8; // eax
  int v9; // [esp+10h] [ebp-4h]

  v2 = 0;
  v4 = 0;
  v9 = 14;
  for ( i = 0; i < 7; ++i )
  {
    if ( v2 )
    {
      v8 = v9;
      goto LABEL_11;
    }
    if ( v4 )
      return;
    v6 = i + 7 * (a2 + 3 * this[4]);
    v7 = (int (__stdcall *)(_DWORD *))*(&off_69823FF8 + 2 * v6);
    v8 = dword_69823FFC[2 * v6];
    v9 = v8;
    if ( v7 )
    {
      this[5] = this[6];
      v2 = v7(this);
      v8 = v9;
    }
    else
    {
      v4 = 1;
    }
  }
  if ( !v2 )
    return;
LABEL_11:
  CUICommandStateMachine::_ChangeState(this, v8);
}
