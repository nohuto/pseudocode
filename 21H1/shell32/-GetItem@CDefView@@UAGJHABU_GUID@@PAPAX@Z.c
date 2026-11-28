/*
 * XREFs of ?GetItem@CDefView@@UAGJHABU_GUID@@PAPAX@Z @ 0x69A3F060
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_GetItem@CDefView@@AAEJHPAPAUIItem@@@Z @ 0x69977B4E (-_GetItem@CDefView@@AAEJHPAPAUIItem@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CDefView::GetItem(CDefView *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  int Item; // esi
  bool v5; // zf
  int (__stdcall *v6)(struct IItem *, int *, const struct _GUID *, void **); // esi
  int v7; // eax
  const struct _GUID *v9; // [esp+0h] [ebp-24h]
  const struct _GUID *v10; // [esp+4h] [ebp-20h]
  struct IItem *v11[5]; // [esp+10h] [ebp-14h] BYREF

  v11[0] = 0;
  *a4 = 0;
  v11[4] = 0;
  Item = CDefView::_GetItem((CDefView *)((char *)this - 4), a2, v11);
  if ( Item >= 0 )
  {
    v5 = IsEqualGUID(v9, v10) == 0;
    v6 = *(int (__stdcall **)(struct IItem *, int *, const struct _GUID *, void **))(*(_DWORD *)v11[0] + 36);
    if ( v5 )
      v7 = v6(v11[0], dword_6987BA08, a3, a4);
    else
      v7 = v6(v11[0], dword_698477A8, a3, a4);
    Item = v7;
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v11);
  return Item;
}
