/*
 * XREFs of ?v_NewItem@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@@Z @ 0x69CE6D70
 * Callers:
 *     <none>
 * Callees:
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 */

void __thiscall CMenuSFToolbar::v_NewItem(CMenuSFToolbar *this, const struct _ITEMID_CHILD *a2)
{
  CMenuSFToolbar::CallCB(this, a2, 0x17u, 0, 0);
  ++*((_DWORD *)this + 74);
}
