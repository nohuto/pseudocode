/*
 * XREFs of ?SetToTop@CMenuToolbarBase@@QAEXH@Z @ 0x698D0564
 * Callers:
 *     ?_AddToolbar@CMenuBand@@AAEJPAVCMenuToolbarBase@@K@Z @ 0x698D045D (-_AddToolbar@CMenuBand@@AAEJPAVCMenuToolbarBase@@K@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CMenuToolbarBase::SetToTop(CMenuToolbarBase *this, int a2)
{
  int v2; // eax
  unsigned int v3; // eax

  v2 = *((_DWORD *)this + 6);
  if ( a2 )
    v3 = v2 & 0xCFFFFFFF | 0x10000000;
  else
    v3 = v2 & 0xCFFFFFFF | 0x20000000;
  *((_DWORD *)this + 6) = v3;
}
