/*
 * XREFs of ??_ECFilePickerController@@MEAAPEAXI@Z @ 0x18032C6E8
 * Callers:
 *     ??_ECFilePickerController@@ODA@EAAPEAXI@Z @ 0x1800F1870 (--_ECFilePickerController@@ODA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFilePickerController@@MEAA@XZ @ 0x18032BE50 (--1CFilePickerController@@MEAA@XZ.c)
 */

CFilePickerController *__fastcall CFilePickerController::`vector deleting destructor'(
        CFilePickerController *this,
        char a2)
{
  CFilePickerController::~CFilePickerController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
