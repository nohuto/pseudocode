/*
 * XREFs of ?IsExpanded@CMenuBand@@UEAAJXZ @ 0x180110700
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanAutoExpand@CMenuBand@@AEAAHXZ @ 0x1800B9858 (-_CanAutoExpand@CMenuBand@@AEAAHXZ.c)
 */

_BOOL8 __fastcall CMenuBand::IsExpanded(CMenuBand *this)
{
  return (unsigned int)CMenuBand::_CanAutoExpand((CMenuBand *)((char *)this - 136)) != 0;
}
