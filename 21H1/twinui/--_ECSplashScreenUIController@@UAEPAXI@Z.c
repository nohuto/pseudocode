/*
 * XREFs of ??_ECSplashScreenUIController@@UAEPAXI@Z @ 0x103A6780
 * Callers:
 *     ??_ECSplashScreenUIController@@WBA@AEPAXI@Z @ 0x10161D80 (--_ECSplashScreenUIController@@WBA@AEPAXI@Z.c)
 * Callees:
 *     ??1CSplashScreenUIController@@UAE@XZ @ 0x103A63A3 (--1CSplashScreenUIController@@UAE@XZ.c)
 */

CSplashScreenUIController *__thiscall CSplashScreenUIController::`vector deleting destructor'(
        CSplashScreenUIController *this,
        char a2)
{
  CSplashScreenUIController::~CSplashScreenUIController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
