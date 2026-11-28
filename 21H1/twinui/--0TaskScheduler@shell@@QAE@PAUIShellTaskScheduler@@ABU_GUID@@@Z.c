/*
 * XREFs of ??0TaskScheduler@shell@@QAE@PAUIShellTaskScheduler@@ABU_GUID@@@Z @ 0x100AE2A8
 * Callers:
 *     ?_NotifyListeners@CAppCrusher@@AAEJW4AC_NOTIFY@1@PAUIImmersiveApplication@@@Z @ 0x1009DCEB (-_NotifyListeners@CAppCrusher@@AAEJW4AC_NOTIFY@1@PAUIImmersiveApplication@@@Z.c)
 *     ?CreateInstance@TaskScheduler@shell@@SGJABU_GUID@@PAPAV12@@Z @ 0x100D8092 (-CreateInstance@TaskScheduler@shell@@SGJABU_GUID@@PAPAV12@@Z.c)
 *     ?_EnsureMenu@CLauncherTipContextMenu@@AAEJPAUtagPOINT@@@Z @ 0x102C09DB (-_EnsureMenu@CLauncherTipContextMenu@@AAEJPAUtagPOINT@@@Z.c)
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AAEXH@Z @ 0x102C137B (-_ExecuteCommand@CLauncherTipContextMenu@@AAEXH@Z.c)
 *     ?SetTaskScheduler@CShellItemThumbnailElement@@QAEJPAUIShellTaskScheduler@@@Z @ 0x103E2640 (-SetTaskScheduler@CShellItemThumbnailElement@@QAEJPAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

shell::TaskScheduler *__thiscall shell::TaskScheduler::TaskScheduler(
        shell::TaskScheduler *this,
        struct IShellTaskScheduler *a2,
        const struct _GUID *a3)
{
  *(struct _GUID *)this = *a3;
  *((_DWORD *)this + 4) = a2;
  ((void (__thiscall *)(ULONG (__stdcall *)(IShellTaskScheduler *), struct IShellTaskScheduler *))a2->lpVtbl->AddRef)(
    a2->lpVtbl->AddRef,
    a2);
  return this;
}
