/*
 * XREFs of ?UpdateContext@CLauncherUIMode@@UAGJPAUILaunchUIContext@@@Z @ 0x69A47470
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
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
