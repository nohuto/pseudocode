/*
 * XREFs of ?HandleRename@CDefView@@UAGJPBU_ITEMID_CHILD@@@Z @ 0x69A403C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UAGJPBU_ITEMID_CHILD@@IPAUtagPOINT@@@Z @ 0x69959C30 (-SelectAndPositionItem@CDefView@@UAGJPBU_ITEMID_CHILD@@IPAUtagPOINT@@@Z.c)
 *     ?ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69959F62 (-ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetChildId@CDefView@@AAEJHPAPAUIChildId@@@Z @ 0x69977AF1 (-_GetChildId@CDefView@@AAEJHPAPAUIChildId@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CDefView::HandleRename(CDefView *this, ITEMIDLIST *a2)
{
  ITEMIDLIST *v2; // esi
  int v3; // edi
  int v4; // ecx
  unsigned int v6; // [esp+10h] [ebp-18h] BYREF
  struct IChildId *v7[5]; // [esp+14h] [ebp-14h] BYREF

  v2 = a2;
  v3 = -2147024809;
  v7[0] = 0;
  v7[4] = 0;
  if ( a2
    || (v4 = *((_DWORD *)this + 195)) != 0
    && (*(int (__thiscall **)(_DWORD, int, int, int, _DWORD, unsigned int *))(*(_DWORD *)v4 + 128))(
         *(_DWORD *)(*(_DWORD *)v4 + 128),
         v4,
         -1,
         1,
         0,
         &v6) >= 0
    && v6 != -1
    && CDefView::_GetChildId(this, v6, v7) >= 0
    && (v2 = (ITEMIDLIST *)(*(int (__thiscall **)(_DWORD, struct IChildId *))(*(_DWORD *)v7[0] + 12))(
                             *(_DWORD *)(*(_DWORD *)v7[0] + 12),
                             v7[0])) != 0 )
  {
    if ( ILIsChild(&v2->mkid.cb) )
    {
      v3 = CDefView::SelectAndPositionItem(this, v2, 0x11u, 0);
      if ( v3 >= 0 )
        v3 = CDefView::SelectAndPositionItem(this, v2, 3u, 0);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v7);
  return v3;
}
