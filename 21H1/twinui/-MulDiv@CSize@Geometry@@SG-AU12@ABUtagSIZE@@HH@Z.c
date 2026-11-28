/*
 * XREFs of ?MulDiv@CSize@Geometry@@SG?AU12@ABUtagSIZE@@HH@Z @ 0x101ECD1A
 * Callers:
 *     ?ResizeToMonitorConstraints@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUtagSIZE@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x101ED38F (-ResizeToMonitorConstraints@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUtagSIZE@@W4Co.c)
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QAEXI@Z @ 0x1023AE82 (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QAEXI@Z.c)
 *     s_GetScaledLogoSize @ 0x102B0287 (s_GetScaledLogoSize.c)
 * Callees:
 *     <none>
 */

int *__fastcall Geometry::CSize::MulDiv(int *a1, int *a2, int nNumerator, int nDenominator)
{
  int v6; // esi
  int v7; // eax

  v6 = MulDiv(a2[1], nNumerator, nDenominator);
  v7 = MulDiv(*a2, nNumerator, nDenominator);
  a1[1] = v6;
  *a1 = v7;
  return a1;
}
