/*
 * XREFs of ?s_UpdateKeptCountsOnMasterChange@CConflictDialogDataDecorator@@AAEXW4CONFLICT_CHECKBOX_STATE@@KKPAK111@Z @ 0x69C36BEA
 * Callers:
 *     ?UpdateGlobalConflictState@CConflictDialogDataDecorator@@UAGJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x69C33AA0 (-UpdateGlobalConflictState@CConflictDialogDataDecorator@@UAGJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFL.c)
 * Callees:
 *     <none>
 */

_DWORD *__stdcall CConflictDialogDataDecorator::s_UpdateKeptCountsOnMasterChange(
        int a1,
        int a2,
        int a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  _DWORD *result; // eax

  *a6 = a1 == 2 ? a2 : 0;
  result = a7;
  *a7 = a1 == 2 ? a3 : 0;
  if ( a1 == 2 )
  {
    if ( *a5 )
    {
      result = a4;
      *a4 -= *a5;
      *a5 = 0;
    }
  }
  return result;
}
