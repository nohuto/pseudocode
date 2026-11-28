/*
 * XREFs of ?IsCompactOverlayModeSupported@CompactOverlayPositioner@@UAGJPAUIApplicationView@@PAH@Z @ 0x101EC3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPPIEdition@@YG_NXZ @ 0x101024FE (-IsPPIEdition@@YG_NXZ.c)
 */

int __stdcall CompactOverlayPositioner::IsCompactOverlayModeSupported(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        int *a3)
{
  *a3 = !IsPPIEdition();
  return 0;
}
