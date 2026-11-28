/*
 * XREFs of ??_GCPickerController@@MAEPAXI@Z @ 0x10323030
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPickerController@@MAE@XZ @ 0x10322BF1 (--1CPickerController@@MAE@XZ.c)
 */

CPickerController *__thiscall CPickerController::`scalar deleting destructor'(CPickerController *this, char a2)
{
  CPickerController::~CPickerController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
