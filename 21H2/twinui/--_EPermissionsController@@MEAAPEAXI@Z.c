/*
 * XREFs of ??_EPermissionsController@@MEAAPEAXI@Z @ 0x18043CF20
 * Callers:
 *     <none>
 * Callees:
 *     ??1PermissionsController@@MEAA@XZ @ 0x18043CDDC (--1PermissionsController@@MEAA@XZ.c)
 */

PermissionsController *__fastcall PermissionsController::`vector deleting destructor'(
        PermissionsController *this,
        char a2)
{
  PermissionsController::~PermissionsController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
