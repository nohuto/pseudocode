/*
 * XREFs of ??_ECFileOpenPickerUIBase@@UEAAPEAXI@Z @ 0x1802FC57C
 * Callers:
 *     ??_ECFileOpenPickerUIBase@@WBI@EAAPEAXI@Z @ 0x1800F2440 (--_ECFileOpenPickerUIBase@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFileOpenPickerUIBase@@UEAA@XZ @ 0x1802FBECC (--1CFileOpenPickerUIBase@@UEAA@XZ.c)
 */

CFileOpenPickerUIBase *__fastcall CFileOpenPickerUIBase::`vector deleting destructor'(
        CFileOpenPickerUIBase *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CFileOpenPickerUIBase::~CFileOpenPickerUIBase(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
