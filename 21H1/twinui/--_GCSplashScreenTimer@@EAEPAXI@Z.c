/*
 * XREFs of ??_GCSplashScreenTimer@@EAEPAXI@Z @ 0x103A7650
 * Callers:
 *     ??_ECSplashScreenTimer@@G7AEPAXI@Z @ 0x10161DA0 (--_ECSplashScreenTimer@@G7AEPAXI@Z.c)
 * Callees:
 *     ??1CSplashScreenTimer@@EAE@XZ @ 0x103A7553 (--1CSplashScreenTimer@@EAE@XZ.c)
 */

CSplashScreenTimer *__thiscall CSplashScreenTimer::`scalar deleting destructor'(CSplashScreenTimer *this, char a2)
{
  CSplashScreenTimer::~CSplashScreenTimer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
