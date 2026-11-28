/*
 * XREFs of ?Release@CConflictDialogData@@UAGKXZ @ 0x69C31CD0
 * Callers:
 *     ?Release@CConflictDialogData@@W3AGKXZ @ 0x699B2590 (-Release@CConflictDialogData@@W3AGKXZ.c)
 *     ?Release@CConflictDialogData@@W7AGKXZ @ 0x699B25A0 (-Release@CConflictDialogData@@W7AGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __stdcall CConflictDialogData::Release(CConflictDialogData *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 5);
  if ( !v1 && this )
    (**((void (__thiscall ***)(char *, int))this + 3))((char *)this + 12, 1);
  return v1;
}
