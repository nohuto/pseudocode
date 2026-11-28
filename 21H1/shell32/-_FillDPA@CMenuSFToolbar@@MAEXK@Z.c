/*
 * XREFs of ?_FillDPA@CMenuSFToolbar@@MAEXK@Z @ 0x69CE4100
 * Callers:
 *     <none>
 * Callees:
 *     ?_FillDPA@CSFToolbar@@MAEXK@Z @ 0x69CD92D0 (-_FillDPA@CSFToolbar@@MAEXK@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 */

void __thiscall CMenuSFToolbar::_FillDPA(CMenuSFToolbar *this, void *a2)
{
  *((_DWORD *)this + 85) &= ~0x10u;
  CMenuSFToolbar::CallCB(this, 0, 0x13u, (unsigned int)&a2, 0);
  CSFToolbar::_FillDPA(this, a2);
}
