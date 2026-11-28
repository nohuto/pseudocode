/*
 * XREFs of ?UpdateContext@CLauncherUIMode@@UAGJPAUILaunchUIContext@@@Z @ 0x101E71E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __stdcall CLauncherUIMode::UpdateContext(CLauncherUIMode *this, struct ILaunchUIContext *a2)
{
  (*(void (__thiscall **)(_DWORD, struct ILaunchUIContext *, _DWORD))(*(_DWORD *)a2 + 16))(
    *(_DWORD *)(*(_DWORD *)a2 + 16),
    a2,
    *((_DWORD *)this + 22));
  if ( *((_DWORD *)this + 23) )
    (*(void (__thiscall **)(_DWORD, struct ILaunchUIContext *, _DWORD))(*(_DWORD *)a2 + 12))(
      *(_DWORD *)(*(_DWORD *)a2 + 12),
      a2,
      *((_DWORD *)this + 23));
  return 0;
}
