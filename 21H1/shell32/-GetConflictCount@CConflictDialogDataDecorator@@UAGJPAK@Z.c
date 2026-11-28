/*
 * XREFs of ?GetConflictCount@CConflictDialogDataDecorator@@UAGJPAK@Z @ 0x69973820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CConflictDialogDataDecorator::GetConflictCount(CConflictDialogDataDecorator *this, unsigned int *a2)
{
  *a2 = *(_DWORD *)(*((_DWORD *)this + 5) + 20);
  return 0;
}
