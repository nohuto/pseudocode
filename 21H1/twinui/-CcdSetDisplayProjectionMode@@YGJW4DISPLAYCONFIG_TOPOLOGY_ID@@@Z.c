/*
 * XREFs of ?CcdSetDisplayProjectionMode@@YGJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x103E295D
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2@Z @ 0x10342559 (-_DoProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2@Z.c)
 *     ?_DoStopProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x1034353C (-_DoStopProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0W4StopProjectionReason@1@@.c)
 * Callees:
 *     ?CcdPollAllDisplayAdapters@@YGJ_N@Z @ 0x103E28F4 (-CcdPollAllDisplayAdapters@@YGJ_N@Z.c)
 */

LONG __fastcall CcdSetDisplayProjectionMode(int a1)
{
  int v3; // eax

  if ( (a1 & 0xC0000000) != 0 )
  {
    if ( a1 != 0x40000000 && a1 != 0x80000000 )
      return 87;
    v3 = 128;
  }
  else
  {
    CcdPollAllDisplayAdapters();
    v3 = 2176;
  }
  return SetDisplayConfig(0, 0, 0, 0, v3 | a1);
}
