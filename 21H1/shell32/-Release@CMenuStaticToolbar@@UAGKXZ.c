/*
 * XREFs of ?Release@CMenuStaticToolbar@@UAGKXZ @ 0x698DF220
 * Callers:
 *     ?OnWinEvent@CMenuToolbarBase@@UAGJPAUHWND__@@IIJPAJ@Z @ 0x698DF1A0 (-OnWinEvent@CMenuToolbarBase@@UAGJPAUHWND__@@IIJPAJ@Z.c)
 *     ?Release@CMenuStaticToolbar@@W3AGKXZ @ 0x699B54B0 (-Release@CMenuStaticToolbar@@W3AGKXZ.c)
 *     ?Release@CMenuStaticToolbar@@WFI@AGKXZ @ 0x699B54C0 (-Release@CMenuStaticToolbar@@WFI@AGKXZ.c)
 *     ?Release@CMenuStaticToolbar@@WFM@AGKXZ @ 0x699B54D0 (-Release@CMenuStaticToolbar@@WFM@AGKXZ.c)
 * Callees:
 *     ?Release@CToolBand@@UAGKXZ @ 0x698CED90 (-Release@CToolBand@@UAGKXZ.c)
 */

int __stdcall CMenuStaticToolbar::Release(CToolBand **this)
{
  if ( this[5] )
    return CToolBand::Release(this[5]);
  else
    return 0;
}
