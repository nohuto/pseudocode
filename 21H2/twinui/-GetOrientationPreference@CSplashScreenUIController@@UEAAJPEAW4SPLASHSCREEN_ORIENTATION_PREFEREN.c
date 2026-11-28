/*
 * XREFs of ?GetOrientationPreference@CSplashScreenUIController@@UEAAJPEAW4SPLASHSCREEN_ORIENTATION_PREFERENCE@@@Z @ 0x1803C9060
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSplashScreenUIController::GetOrientationPreference(
        CSplashScreenUIController *this,
        enum SPLASHSCREEN_ORIENTATION_PREFERENCE *a2)
{
  *(_DWORD *)a2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 24LL))(*((_QWORD *)this + 10));
  return 0LL;
}
