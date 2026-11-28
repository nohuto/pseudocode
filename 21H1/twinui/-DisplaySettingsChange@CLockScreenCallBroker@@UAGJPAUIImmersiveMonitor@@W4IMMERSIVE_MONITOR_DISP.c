/*
 * XREFs of ?DisplaySettingsChange@CLockScreenCallBroker@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x102C77B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateLayoutService@CLockScreenCallBroker@@AAEJXZ @ 0x102C7BBB (-_CreateLayoutService@CLockScreenCallBroker@@AAEJXZ.c)
 */

int __stdcall CLockScreenCallBroker::DisplaySettingsChange(int a1, int a2, char a3)
{
  if ( (a3 & 0x22) != 0 )
    CLockScreenCallBroker::_CreateLayoutService((CLockScreenCallBroker *)(a1 - 24));
  return 0;
}
