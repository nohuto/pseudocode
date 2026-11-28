/*
 * XREFs of ?_GetChildId@CDefView@@AAEJHPAPAUIChildId@@@Z @ 0x69977AF1
 * Callers:
 *     ?Item@CDefView@@UAGJHPAPAU_ITEMID_CHILD@@@Z @ 0x69977A90 (-Item@CDefView@@UAGJHPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?HandleRename@CDefView@@UAGJPBU_ITEMID_CHILD@@@Z @ 0x69A403C0 (-HandleRename@CDefView@@UAGJPBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetItem@CDefView@@AAEJHPAPAUIItem@@@Z @ 0x69977B4E (-_GetItem@CDefView@@AAEJHPAPAUIItem@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CDefView::_GetChildId(CDefView *this, unsigned int a2, struct IChildId **a3)
{
  int Item; // esi
  struct IItem *v5[5]; // [esp+10h] [ebp-14h] BYREF

  v5[0] = 0;
  *a3 = 0;
  v5[4] = 0;
  Item = CDefView::_GetItem(this, a2, v5);
  if ( Item >= 0 )
    Item = (*(int (__thiscall **)(_DWORD, struct IItem *, int *, GUID *, struct IChildId **))(*(_DWORD *)v5[0] + 36))(
             *(_DWORD *)(*(_DWORD *)v5[0] + 36),
             v5[0],
             dword_698477A8,
             &_GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
             a3);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v5);
  return Item;
}
