/*
 * XREFs of ?_IsInImmersiveAppOrLauncher@CLauncherTipContextMenu@@AAE_NXZ @ 0x102C1A46
 * Callers:
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AAEXH@Z @ 0x102C137B (-_ExecuteCommand@CLauncherTipContextMenu@@AAEXH@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_EnsureImmersiveModeCheck@CLauncherTipContextMenu@@AAEJXZ @ 0x102C0987 (-_EnsureImmersiveModeCheck@CLauncherTipContextMenu@@AAEJXZ.c)
 */

char __thiscall CLauncherTipContextMenu::_IsInImmersiveAppOrLauncher(CLauncherTipContextMenu *this)
{
  char v2; // bl
  int v4; // [esp+8h] [ebp-8h] BYREF
  int v5; // [esp+Ch] [ebp-4h] BYREF

  v2 = 0;
  if ( CLauncherTipContextMenu::_EnsureImmersiveModeCheck(this) >= 0
    && (*(int (__thiscall **)(_DWORD, _DWORD, int *))(**((_DWORD **)this + 19) + 28))(
         *(_DWORD *)(**((_DWORD **)this + 19) + 28),
         *((_DWORD *)this + 19),
         &v5) >= 0 )
  {
    if ( v5 )
    {
      return 1;
    }
    else if ( (*(int (__thiscall **)(_DWORD, _DWORD, int *))(**((_DWORD **)this + 20) + 12))(
                *(_DWORD *)(**((_DWORD **)this + 20) + 12),
                *((_DWORD *)this + 20),
                &v4) >= 0 )
    {
      return v4 == 1;
    }
  }
  return v2;
}
