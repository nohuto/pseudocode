/*
 * XREFs of ?AddRef@CMenuSFToolbar@@UAGKXZ @ 0x69CE2150
 * Callers:
 *     ?AddRef@CMenuSFToolbar@@W3AGKXZ @ 0x699B5250 (-AddRef@CMenuSFToolbar@@W3AGKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@W7AGKXZ @ 0x699B5260 (-AddRef@CMenuSFToolbar@@W7AGKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WBAA@AGKXZ @ 0x699B5270 (-AddRef@CMenuSFToolbar@@WBAA@AGKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WBAE@AGKXZ @ 0x699B5280 (-AddRef@CMenuSFToolbar@@WBAE@AGKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WHI@AGKXZ @ 0x699B5290 (-AddRef@CMenuSFToolbar@@WHI@AGKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WHM@AGKXZ @ 0x699B52A0 (-AddRef@CMenuSFToolbar@@WHM@AGKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WIA@AGKXZ @ 0x699B52B0 (-AddRef@CMenuSFToolbar@@WIA@AGKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WM@AGKXZ @ 0x699B52C0 (-AddRef@CMenuSFToolbar@@WM@AGKXZ.c)
 * Callees:
 *     ?AddRef@CMenuToolbarBase@@UAGKXZ @ 0x698DF2D0 (-AddRef@CMenuToolbarBase@@UAGKXZ.c)
 */

int __stdcall CMenuSFToolbar::AddRef(CMenuSFToolbar *this)
{
  return CMenuToolbarBase::AddRef((CMenuSFToolbar *)((char *)this + 256));
}
