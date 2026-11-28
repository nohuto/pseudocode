/*
 * XREFs of ?IsViewHalfSnappedRight@CShellSnapComponent@@UAGHPAUIApplicationView@@@Z @ 0x10386320
 * Callers:
 *     <none>
 * Callees:
 *     ?DetermineSnapRegionForView@SnapLayoutHelpers@@YG?AW4SnapRegion@@PAUIApplicationView@@@Z @ 0x1038BA20 (-DetermineSnapRegionForView@SnapLayoutHelpers@@YG-AW4SnapRegion@@PAUIApplicationView@@@Z.c)
 */

BOOL __stdcall CShellSnapComponent::IsViewHalfSnappedRight(CShellSnapComponent *this, struct IApplicationView *a2)
{
  return SnapLayoutHelpers::DetermineSnapRegionForView(a2) == 4;
}
