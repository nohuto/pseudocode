/*
 * XREFs of ?UpdateComplementaryConflictState@CConflictDialogDataDecorator@@UAGJW4CONFLICT_CHECKBOX_STATE@@0@Z @ 0x69C33750
 * Callers:
 *     ?InitializeAsCurrentMode@CConflictDialogDataDecorator@@UAGJXZ @ 0x69C313F0 (-InitializeAsCurrentMode@CConflictDialogDataDecorator@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CConflictDialogDataDecorator::UpdateComplementaryConflictState(int a1, int a2, int a3)
{
  int v3; // eax
  int v4; // ebx
  int (__thiscall *v5)(_DWORD, _DWORD, int, int, int, int); // ecx
  int result; // eax
  int (__thiscall *v7)(_DWORD, _DWORD, int, int, int, int); // ecx
  int v8; // [esp+Ch] [ebp-4h]

  v3 = *(_DWORD *)(a1 + 16);
  v4 = *(_DWORD *)(v3 + 24);
  v5 = *(int (__thiscall **)(_DWORD, _DWORD, int, int, int, int))(**(_DWORD **)(a1 + 20) + 32);
  v8 = *(_DWORD *)(v3 + 28);
  result = v5(v5, *(_DWORD *)(a1 + 20), v4, v8, 1, a2);
  if ( result >= 0 )
  {
    v7 = *(int (__thiscall **)(_DWORD, _DWORD, int, int, int, int))(**(_DWORD **)(a1 + 20) + 32);
    return v7(v7, *(_DWORD *)(a1 + 20), v4, v8, 2, a3);
  }
  return result;
}
