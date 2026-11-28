/*
 * XREFs of ?DisplaySettingsChange@CAudioFlyoutController@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x103B7050
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_OnScaleChange@CAudioFlyoutController@@AAEXXZ @ 0x103B75B1 (-_OnScaleChange@CAudioFlyoutController@@AAEXXZ.c)
 */

int __stdcall CAudioFlyoutController::DisplaySettingsChange(int a1, int a2, char a3)
{
  int v4; // [esp+4h] [ebp-4h] BYREF

  if ( *(_DWORD *)(a1 + 24)
    && (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a2 + 28))(*(_DWORD *)(*(_DWORD *)a2 + 28), a2, &v4) >= 0
    && v4
    && (a3 & 0x2B) != 0 )
  {
    CAudioFlyoutController::_OnScaleChange((CAudioFlyoutController *)(a1 - 44));
  }
  return 0;
}
