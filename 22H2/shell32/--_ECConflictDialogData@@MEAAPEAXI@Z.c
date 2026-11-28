/*
 * XREFs of ??_ECConflictDialogData@@MEAAPEAXI@Z @ 0x180488C04
 * Callers:
 *     ??_ECConflictDialogData@@OBI@EAAPEAXI@Z @ 0x18015B5A0 (--_ECConflictDialogData@@OBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CConflictDialogData@@MEAA@XZ @ 0x180488518 (--1CConflictDialogData@@MEAA@XZ.c)
 */

CConflictDialogData *__fastcall CConflictDialogData::`vector deleting destructor'(CConflictDialogData *this, char a2)
{
  CConflictDialogData::~CConflictDialogData(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x80);
  return this;
}
