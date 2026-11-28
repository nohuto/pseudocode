/*
 * XREFs of ?GetGlobalConflictState@CConflictDialogDataDecorator@@UAGJW4CONFLICT_ITEM_DATA_FLAGS@@PAW4CONFLICT_CHECKBOX_STATE@@@Z @ 0x69C30FD0
 * Callers:
 *     ?UpdateConflictItemState@CConflictDialogDataDecorator@@UAGJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x69C33890 (-UpdateConflictItemState@CConflictDialogDataDecorator@@UAGJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4.c)
 * Callees:
 *     <none>
 */

int __stdcall CConflictDialogDataDecorator::GetGlobalConflictState(_DWORD *a1, int a2, int *a3)
{
  int v3; // eax
  int v4; // ecx

  if ( a2 == 1 )
    v3 = a1[8];
  else
    v3 = a1[9];
  v4 = 3;
  if ( v3 == *(_DWORD *)(a1[4] + 20) )
  {
    v4 = 2;
  }
  else if ( !v3 )
  {
    v4 = 1;
  }
  *a3 = v4;
  return 0;
}
