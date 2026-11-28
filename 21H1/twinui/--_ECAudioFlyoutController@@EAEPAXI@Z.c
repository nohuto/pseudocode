/*
 * XREFs of ??_ECAudioFlyoutController@@EAEPAXI@Z @ 0x103B702C
 * Callers:
 *     ??_ECAudioFlyoutController@@GM@AEPAXI@Z @ 0x101627E0 (--_ECAudioFlyoutController@@GM@AEPAXI@Z.c)
 * Callees:
 *     ??1CAudioFlyoutController@@EAE@XZ @ 0x103B6E1E (--1CAudioFlyoutController@@EAE@XZ.c)
 */

CAudioFlyoutController *__thiscall CAudioFlyoutController::`vector deleting destructor'(
        CAudioFlyoutController *this,
        char a2)
{
  CAudioFlyoutController::~CAudioFlyoutController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
