/*
 * XREFs of ?GetOrientationPreference@CSplashScreenUIController@@UAGJPAW4SPLASHSCREEN_ORIENTATION_PREFERENCE@@@Z @ 0x103A6980
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CSplashScreenUIController::GetOrientationPreference(
        CSplashScreenUIController *this,
        enum SPLASHSCREEN_ORIENTATION_PREFERENCE *a2)
{
  *(_DWORD *)a2 = (*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 17) + 12))(*((_DWORD *)this + 17));
  return 0;
}
