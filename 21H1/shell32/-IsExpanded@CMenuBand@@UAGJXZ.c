/*
 * XREFs of ?IsExpanded@CMenuBand@@UAGJXZ @ 0x698CE820
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanAutoExpand@CMenuBand@@AAEHXZ @ 0x698CEF1D (-_CanAutoExpand@CMenuBand@@AAEHXZ.c)
 */

BOOL __stdcall CMenuBand::IsExpanded(CMenuBand *this)
{
  return CMenuBand::_CanAutoExpand((CMenuBand *)((char *)this - 72)) != 0;
}
