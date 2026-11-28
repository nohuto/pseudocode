/*
 * XREFs of ?AreQuadrantsEnabled@SnapLayoutHelpers@@YG_NXZ @ 0x1038AEA0
 * Callers:
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YG?AW4SnapRegion@@ABUCRect@Geometry@@PAUIImmersiveMonitor@@@Z @ 0x100DCB2E (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YG-AW4SnapRegion@@ABUCRect@Geometry@@.c)
 *     ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PBUSNAP_TARGET_METRICS@1@PAUIImmersiveMonitor@@PAUSNAP_TARGET_DATA@1@@Z @ 0x1038AF41 (-ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PBUSNAP_TARGET_METRICS@1@PAU.c)
 *     ?IsValidSnapRegion@SnapLayoutHelpers@@YG_NW4SnapRegion@@@Z @ 0x1038C852 (-IsValidSnapRegion@SnapLayoutHelpers@@YG_NW4SnapRegion@@@Z.c)
 * Callees:
 *     ?QueryTabletMode@TabletModeHelpers@@YGJPAW4_TABLETMODESTATE@@@Z @ 0x100BB0C8 (-QueryTabletMode@TabletModeHelpers@@YGJPAW4_TABLETMODESTATE@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

char __cdecl SnapLayoutHelpers::AreQuadrantsEnabled()
{
  char v0; // bl
  void *v1; // eax
  unsigned int v3; // [esp+0h] [ebp-8h]
  const char *v4; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  v0 = 1;
  v1 = TabletModeHelpers::QueryTabletMode(&v4);
  if ( (int)v1 >= 0 )
    return v4 != (const char *)1;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
    v1,
    v3,
    v4,
    savedregs);
  return v0;
}
