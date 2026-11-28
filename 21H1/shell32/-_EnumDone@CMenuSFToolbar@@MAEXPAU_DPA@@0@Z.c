/*
 * XREFs of ?_EnumDone@CMenuSFToolbar@@MAEXPAU_DPA@@0@Z @ 0x69CE40B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnumDone@CSFToolbar@@MAEXPAU_DPA@@0@Z @ 0x69CD8FB0 (-_EnumDone@CSFToolbar@@MAEXPAU_DPA@@0@Z.c)
 *     ?_AddOtherItems@CMenuSFToolbar@@IAEXXZ @ 0x69CE3CFC (-_AddOtherItems@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_MergeSeparator@CMenuSFToolbar@@IAEXPAU_DPA@@0@Z @ 0x69CE4C72 (-_MergeSeparator@CMenuSFToolbar@@IAEXPAU_DPA@@0@Z.c)
 *     ?_OnShowComplete@CMenuSFToolbar@@IAEXXZ @ 0x69CE549F (-_OnShowComplete@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_RefreshToolbar@CMenuSFToolbar@@IAEXXZ @ 0x69CE5992 (-_RefreshToolbar@CMenuSFToolbar@@IAEXXZ.c)
 */

void __thiscall CMenuSFToolbar::_EnumDone(CMenuSFToolbar *this, HDPA hdpa, struct _DPA *a3)
{
  CMenuSFToolbar::_MergeSeparator(this, hdpa, this);
  CSFToolbar::_EnumDone(this, hdpa, a3);
  CMenuSFToolbar::_AddOtherItems(this);
  CMenuSFToolbar::_OnShowComplete(this);
  if ( (*((_DWORD *)this + 70) & 0x1000) != 0 )
    CMenuSFToolbar::_RefreshToolbar(this);
}
