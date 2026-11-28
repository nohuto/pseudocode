/*
 * XREFs of ??_EPermissionsController@@MAEPAXI@Z @ 0x10400EE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1PermissionsController@@MAE@XZ @ 0x10400DAD (--1PermissionsController@@MAE@XZ.c)
 */

PermissionsController *__thiscall PermissionsController::`vector deleting destructor'(
        PermissionsController *this,
        char a2)
{
  PermissionsController::~PermissionsController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
