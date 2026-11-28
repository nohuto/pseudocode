/*
 * XREFs of ?GetConflictCount@CConflictDialogData@@UAGJPAK@Z @ 0x69C30CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CConflictDialogData::GetConflictCount(CConflictDialogData *this, unsigned int *a2)
{
  int v2; // ecx

  v2 = 0;
  *a2 = 0;
  if ( !*((_BYTE *)this + 24) )
    return -2147483634;
  *a2 = *((_DWORD *)this + 9);
  return v2;
}
