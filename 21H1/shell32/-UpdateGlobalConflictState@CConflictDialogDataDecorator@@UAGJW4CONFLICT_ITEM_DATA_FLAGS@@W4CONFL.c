/*
 * XREFs of ?UpdateGlobalConflictState@CConflictDialogDataDecorator@@UAGJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x69C33AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?s_UpdateKeptCountsOnMasterChange@CConflictDialogDataDecorator@@AAEXW4CONFLICT_CHECKBOX_STATE@@KKPAK111@Z @ 0x69C36BEA (-s_UpdateKeptCountsOnMasterChange@CConflictDialogDataDecorator@@AAEXW4CONFLICT_CHECKBOX_STATE@@K.c)
 */

int __stdcall CConflictDialogDataDecorator::UpdateGlobalConflictState(int a1, int a2, int a3)
{
  _DWORD *v3; // ecx
  int v4; // ebx
  int (__thiscall *v5)(_DWORD, _DWORD, int, int, int, int); // ecx
  int result; // eax
  int v7; // ecx
  int v8; // edx
  int v9; // esi
  int v10; // edi
  int v11; // [esp-10h] [ebp-24h]
  int v12; // [esp+Ch] [ebp-8h]
  int v13; // [esp+10h] [ebp-4h]

  v3 = *(_DWORD **)(a1 + 16);
  v4 = v3[5];
  v13 = v3[8];
  v11 = v3[3];
  v5 = *(int (__thiscall **)(_DWORD, _DWORD, int, int, int, int))(**(_DWORD **)(a1 + 20) + 32);
  result = v5(v5, *(_DWORD *)(a1 + 20), v11, v4, a2, a3);
  v12 = result;
  if ( result >= 0 )
  {
    v7 = a1 + 44;
    v8 = a1 + 36;
    v9 = a1 + 40;
    v10 = a1 + 32;
    if ( a2 == 1 )
      CConflictDialogDataDecorator::s_UpdateKeptCountsOnMasterChange(a3, v4, v13, v8, v7, v10, v9);
    else
      CConflictDialogDataDecorator::s_UpdateKeptCountsOnMasterChange(a3, v4, v13, v10, v9, v8, v7);
    return v12;
  }
  return result;
}
