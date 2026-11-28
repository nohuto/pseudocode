/*
 * XREFs of ??_ECFilePickerController@@MAEPAXI@Z @ 0x1032F332
 * Callers:
 *     ??_ECFilePickerController@@OBI@AEPAXI@Z @ 0x10160120 (--_ECFilePickerController@@OBI@AEPAXI@Z.c)
 * Callees:
 *     ??1CFilePickerController@@MAE@XZ @ 0x1032EFA5 (--1CFilePickerController@@MAE@XZ.c)
 */

CFilePickerController *__thiscall CFilePickerController::`vector deleting destructor'(
        CFilePickerController *this,
        char a2)
{
  CFilePickerController::~CFilePickerController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
