/*
 * XREFs of ?_EnsureScheduler@CLauncherTipContextMenu@@AAEJXZ @ 0x102C0B35
 * Callers:
 *     ?_EnsureMenu@CLauncherTipContextMenu@@AAEJPAUtagPOINT@@@Z @ 0x102C09DB (-_EnsureMenu@CLauncherTipContextMenu@@AAEJPAUtagPOINT@@@Z.c)
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AAEXH@Z @ 0x102C137B (-_ExecuteCommand@CLauncherTipContextMenu@@AAEXH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __thiscall CLauncherTipContextMenu::_EnsureScheduler(CLauncherTipContextMenu *this)
{
  HRESULT Instance; // esi
  LPVOID *v2; // edi

  Instance = 0;
  v2 = (LPVOID *)((char *)this + 68);
  if ( !*((_DWORD *)this + 17) )
  {
    Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 17);
    Instance = CoCreateInstance(&CLSID_ShellTaskScheduler, 0, 1u, &_GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, v2);
    if ( Instance < 0
      || (Instance = (*(int (__thiscall **)(_DWORD, LPVOID, int, int))(*(_DWORD *)*v2 + 24))(
                       *(_DWORD *)(*(_DWORD *)*v2 + 24),
                       *v2,
                       1,
                       -2),
          Instance < 0) )
    {
      Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)v2);
    }
  }
  return Instance;
}
