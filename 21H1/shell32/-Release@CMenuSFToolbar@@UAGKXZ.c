/*
 * XREFs of ?Release@CMenuSFToolbar@@UAGKXZ @ 0x69CE3660
 * Callers:
 *     ?Release@CMenuSFToolbar@@W3AGKXZ @ 0x699B5370 (-Release@CMenuSFToolbar@@W3AGKXZ.c)
 *     ?Release@CMenuSFToolbar@@W7AGKXZ @ 0x699B5380 (-Release@CMenuSFToolbar@@W7AGKXZ.c)
 *     ?Release@CMenuSFToolbar@@WBAA@AGKXZ @ 0x699B5390 (-Release@CMenuSFToolbar@@WBAA@AGKXZ.c)
 *     ?Release@CMenuSFToolbar@@WBAE@AGKXZ @ 0x699B53A0 (-Release@CMenuSFToolbar@@WBAE@AGKXZ.c)
 *     ?Release@CMenuSFToolbar@@WHI@AGKXZ @ 0x699B53B0 (-Release@CMenuSFToolbar@@WHI@AGKXZ.c)
 *     ?Release@CMenuSFToolbar@@WHM@AGKXZ @ 0x699B53C0 (-Release@CMenuSFToolbar@@WHM@AGKXZ.c)
 *     ?Release@CMenuSFToolbar@@WIA@AGKXZ @ 0x699B53D0 (-Release@CMenuSFToolbar@@WIA@AGKXZ.c)
 *     ?Release@CMenuSFToolbar@@WM@AGKXZ @ 0x699B53E0 (-Release@CMenuSFToolbar@@WM@AGKXZ.c)
 * Callees:
 *     ?Release@CToolBand@@UAGKXZ @ 0x698CED90 (-Release@CToolBand@@UAGKXZ.c)
 */

int __stdcall CMenuSFToolbar::Release(CToolBand **this)
{
  if ( this[69] )
    return CToolBand::Release(this[69]);
  else
    return 0;
}
