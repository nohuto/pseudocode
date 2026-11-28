/*
 * XREFs of ?Release@CConflictDialogDataDecorator@@UEAAKXZ @ 0x18048B160
 * Callers:
 *     ?Release@CConflictDialogDataDecorator@@W7EAAKXZ @ 0x18015B620 (-Release@CConflictDialogDataDecorator@@W7EAAKXZ.c)
 *     ?CreateInstance@CConflictDialogDataDecorator@@SAJPEAUIConflictDialogData@@PEAUIConflictDialogCallback@@PEBVCMappingData@@AEBU_GUID@@PEAPEAX@Z @ 0x18048939C (-CreateInstance@CConflictDialogDataDecorator@@SAJPEAUIConflictDialogData@@PEAUIConflictDialogCal.c)
 * Callees:
 *     ??_ECConflictDialogDataDecorator@@UEAAPEAXI@Z @ 0x180488C40 (--_ECConflictDialogDataDecorator@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CConflictDialogDataDecorator::Release(CConflictDialogDataDecorator *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CConflictDialogDataDecorator::`vector deleting destructor'(this, 1);
  return v1;
}
