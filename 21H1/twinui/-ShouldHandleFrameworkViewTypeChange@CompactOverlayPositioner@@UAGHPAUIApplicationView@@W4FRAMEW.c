/*
 * XREFs of ?ShouldHandleFrameworkViewTypeChange@CompactOverlayPositioner@@UAGHPAUIApplicationView@@W4FRAMEWORK_VIEW_TYPE@@@Z @ 0x101ED880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CompactOverlayPositioner::ShouldHandleFrameworkViewTypeChange(int a1, int a2, int a3)
{
  return !a3 || a3 == 6;
}
