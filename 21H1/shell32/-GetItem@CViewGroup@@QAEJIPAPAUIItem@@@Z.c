/*
 * XREFs of ?GetItem@CViewGroup@@QAEJIPAPAUIItem@@@Z @ 0x69C01ECA
 * Callers:
 *     ?GetItemPosition@CListViewHost@@UAGJHPAUtagPOINT@@@Z @ 0x6992DDF0 (-GetItemPosition@CListViewHost@@UAGJHPAUtagPOINT@@@Z.c)
 *     ?_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z @ 0x6992E097 (-_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z.c)
 *     ?ItemToListViewIndex@CListViewHost@@QAEHPAUIItem@@@Z @ 0x6992E5E0 (-ItemToListViewIndex@CListViewHost@@QAEHPAUIItem@@@Z.c)
 *     ?FindItemAndIndex@CListViewHost@@UAGJPAUIItem@@PAUtagLCITEM@@@Z @ 0x699776B0 (-FindItemAndIndex@CListViewHost@@UAGJPAUIItem@@PAUtagLCITEM@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CViewGroup::GetItem(CViewGroup *this, unsigned int a2, struct IItem **a3)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, unsigned int, GUID *, struct IItem **))(**((_DWORD **)this + 5)
                                                                                              + 28))(
           *(_DWORD *)(**((_DWORD **)this + 5) + 28),
           *((_DWORD *)this + 5),
           *((_DWORD *)this + 6),
           a2,
           &_GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
           a3);
}
