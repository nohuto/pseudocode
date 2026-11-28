/*
 * XREFs of ??_ECSplashScreenEvents@@EAEPAXI@Z @ 0x103A54E0
 * Callers:
 *     ??_ECSplashScreenEvents@@GBE@AEPAXI@Z @ 0x10161D00 (--_ECSplashScreenEvents@@GBE@AEPAXI@Z.c)
 * Callees:
 *     ??1CSplashScreenEvents@@EAE@XZ @ 0x103A52B4 (--1CSplashScreenEvents@@EAE@XZ.c)
 */

CSplashScreenEvents *__thiscall CSplashScreenEvents::`vector deleting destructor'(CSplashScreenEvents *this, char a2)
{
  CSplashScreenEvents::~CSplashScreenEvents(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
