/*
 * XREFs of ?AddRef@CToolbarMenu@@UAGKXZ @ 0x698DF2C0
 * Callers:
 *     ?OnWinEvent@CMenuToolbarBase@@UAGJPAUHWND__@@IIJPAJ@Z @ 0x698DF1A0 (-OnWinEvent@CMenuToolbarBase@@UAGJPAUHWND__@@IIJPAJ@Z.c)
 *     ?AddRef@CMenuStaticToolbar@@W3AGKXZ @ 0x699B5450 (-AddRef@CMenuStaticToolbar@@W3AGKXZ.c)
 *     ?AddRef@CMenuStaticToolbar@@WFI@AGKXZ @ 0x699B5460 (-AddRef@CMenuStaticToolbar@@WFI@AGKXZ.c)
 *     ?AddRef@CMenuStaticToolbar@@WFM@AGKXZ @ 0x699B5470 (-AddRef@CMenuStaticToolbar@@WFM@AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CToolbarMenu::AddRef(CToolbarMenu *this)
{
  return CMenuToolbarBase::AddRef(this);
}
