/*
 * XREFs of ?InitializeAsCurrentMode@CConflictDialogDataDecorator@@UAGJXZ @ 0x69C313F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetConflictItemStateCount@CConflictDialogDataDecorator@@UAGJPAK000@Z @ 0x69C30D10 (-GetConflictItemStateCount@CConflictDialogDataDecorator@@UAGJPAK000@Z.c)
 *     ?UpdateComplementaryConflictState@CConflictDialogDataDecorator@@UAGJW4CONFLICT_CHECKBOX_STATE@@0@Z @ 0x69C33750 (-UpdateComplementaryConflictState@CConflictDialogDataDecorator@@UAGJW4CONFLICT_CHECKBOX_STATE@@0.c)
 */

int __stdcall CConflictDialogDataDecorator::InitializeAsCurrentMode(CConflictDialogDataDecorator *this)
{
  int result; // eax

  result = CConflictDialogDataDecorator::GetConflictItemStateCount(
             this,
             (unsigned int *)this + 8,
             (unsigned int *)this + 9,
             (unsigned int *)this + 10,
             (unsigned int *)this + 11);
  if ( result >= 0 && *(_DWORD *)(*((_DWORD *)this + 4) + 4) == 1 )
    return CConflictDialogDataDecorator::UpdateComplementaryConflictState(this, 1, 1);
  return result;
}
