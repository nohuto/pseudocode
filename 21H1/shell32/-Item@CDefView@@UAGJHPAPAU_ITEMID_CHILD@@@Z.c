/*
 * XREFs of ?Item@CDefView@@UAGJHPAPAU_ITEMID_CHILD@@@Z @ 0x69977A90
 * Callers:
 *     ?GetObjectW@CDefView@@UAGJPAPAU_ITEMID_CHILD@@I@Z @ 0x69A3F650 (-GetObjectW@CDefView@@UAGJPAPAU_ITEMID_CHILD@@I@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetChildId@CDefView@@AAEJHPAPAUIChildId@@@Z @ 0x69977AF1 (-_GetChildId@CDefView@@AAEJHPAPAUIChildId@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CDefView::Item(CDefView *this, unsigned int a2, struct _ITEMID_CHILD **a3)
{
  int ChildId; // esi
  unsigned __int16 *v4; // eax
  struct IChildId *v6[5]; // [esp+10h] [ebp-14h] BYREF

  v6[0] = 0;
  *a3 = 0;
  v6[4] = 0;
  ChildId = CDefView::_GetChildId((CDefView *)((char *)this - 4), a2, v6);
  if ( ChildId >= 0 )
  {
    v4 = (unsigned __int16 *)(*(int (__thiscall **)(_DWORD, struct IChildId *))(*(_DWORD *)v6[0] + 12))(
                               *(_DWORD *)(*(_DWORD *)v6[0] + 12),
                               v6[0]);
    ChildId = SHILCloneFirst(v4, (int *)a3);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v6);
  return ChildId;
}
