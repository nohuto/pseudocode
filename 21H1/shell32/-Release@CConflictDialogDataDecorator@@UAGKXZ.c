/*
 * XREFs of ?Release@CConflictDialogDataDecorator@@UAGKXZ @ 0x69C31D10
 * Callers:
 *     ?Release@CConflictDialogDataDecorator@@W3AGKXZ @ 0x699B25B0 (-Release@CConflictDialogDataDecorator@@W3AGKXZ.c)
 *     ?CreateInstance@CConflictDialogDataDecorator@@SGJPAUIConflictDialogData@@PAUIConflictDialogCallback@@PBVCMappingData@@ABU_GUID@@PAPAX@Z @ 0x69C307D7 (-CreateInstance@CConflictDialogDataDecorator@@SGJPAUIConflictDialogData@@PAUIConflictDialogCallb.c)
 * Callees:
 *     ??_GCConflictDialogDataDecorator@@UAEPAXI@Z @ 0x69C302BB (--_GCConflictDialogDataDecorator@@UAEPAXI@Z.c)
 */

signed __int32 __stdcall CConflictDialogDataDecorator::Release(CConflictDialogDataDecorator *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CConflictDialogDataDecorator::`scalar deleting destructor'(this, 1);
  return v1;
}
