/*
 * XREFs of ?Release@CToolbarMenu@@UAGKXZ @ 0x69CDF530
 * Callers:
 *     ?Release@CMenuToolbarBase@@W3AGKXZ @ 0x699B5210 (-Release@CMenuToolbarBase@@W3AGKXZ.c)
 * Callees:
 *     ?Release@CToolBand@@UAGKXZ @ 0x698CED90 (-Release@CToolBand@@UAGKXZ.c)
 */

int __stdcall CToolbarMenu::Release(CToolBand **this)
{
  if ( this[5] )
    return CToolBand::Release(this[5]);
  else
    return 0;
}
