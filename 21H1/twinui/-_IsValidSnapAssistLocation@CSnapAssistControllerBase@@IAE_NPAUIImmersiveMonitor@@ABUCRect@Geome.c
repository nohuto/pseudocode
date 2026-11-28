/*
 * XREFs of ?_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IAE_NPAUIImmersiveMonitor@@ABUCRect@Geometry@@@Z @ 0x10388A05
 * Callers:
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IAEJPAUCRect@Geometry@@PAUIImmersiveMonitor@@PAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x10388E5D (-_SnapAssistTriggered@CSnapAssistControllerBase@@IAEJPAUCRect@Geometry@@PAUIImmersiveMonitor@@PA.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YG?AW4SnapRegion@@ABUCRect@Geometry@@PAUIImmersiveMonitor@@@Z @ 0x100DCB2E (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YG-AW4SnapRegion@@ABUCRect@Geometry@@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?IsValidSnapRegion@SnapLayoutHelpers@@YG_NW4SnapRegion@@@Z @ 0x1038C852 (-IsValidSnapRegion@SnapLayoutHelpers@@YG_NW4SnapRegion@@@Z.c)
 */

bool __thiscall CSnapAssistControllerBase::_IsValidSnapAssistLocation(
        CSnapAssistControllerBase *this,
        struct IImmersiveMonitor *a2,
        const struct Geometry::CRect *a3)
{
  int v3; // eax
  _DWORD v5[4]; // [esp+Ch] [ebp-14h] BYREF

  memset(v5, 0, sizeof(v5));
  if ( (*(int (__thiscall **)(_DWORD, struct IImmersiveMonitor *, _DWORD *))(*(_DWORD *)a2 + 44))(
         *(_DWORD *)(*(_DWORD *)a2 + 44),
         a2,
         v5) < 0 )
    return 0;
  v3 = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea((unsigned int *)a3, a2);
  return SnapLayoutHelpers::IsValidSnapRegion(v3);
}
