/*
 * XREFs of ?GetOrientationPreference@CSplashScreenConfiguration@SplashScreen@@UBE?AW4ORIENTATION_PREFERENCE@@XZ @ 0x100D2AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

enum ORIENTATION_PREFERENCE __thiscall SplashScreen::CSplashScreenConfiguration::GetOrientationPreference(
        SplashScreen::CSplashScreenConfiguration *this)
{
  return *((_DWORD *)this + 16);
}
