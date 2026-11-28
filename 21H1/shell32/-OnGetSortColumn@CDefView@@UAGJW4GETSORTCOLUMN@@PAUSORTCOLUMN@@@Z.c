/*
 * XREFs of ?OnGetSortColumn@CDefView@@UAGJW4GETSORTCOLUMN@@PAUSORTCOLUMN@@@Z @ 0x69947490
 * Callers:
 *     ?_UpdateArrangeFeedback@CListViewHost@@AAEXXZ @ 0x6992B611 (-_UpdateArrangeFeedback@CListViewHost@@AAEXXZ.c)
 *     ?GetArrangeParam@CDefView@@UAGJPAJ@Z @ 0x69A3E6E0 (-GetArrangeParam@CDefView@@UAGJPAJ@Z.c)
 *     ?_DoColumnClicked@CDefView@@AAEXABU_tagpropertykey@@@Z @ 0x69A4A499 (-_DoColumnClicked@CDefView@@AAEXABU_tagpropertykey@@@Z.c)
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetArrangeMode@CDefView@@AAE?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x699473F9 (-_GetArrangeMode@CDefView@@AAE-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CDefView::OnGetSortColumn(int a1, int a2, _DWORD *a3)
{
  int ArrangeMode; // eax
  int v4; // edx
  int v5; // ebx
  int v7; // [esp+10h] [ebp-20h]
  int v8; // [esp+18h] [ebp-18h] BYREF
  void *v9[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v10; // [esp+2Ch] [ebp-4h]

  v8 = a1;
  ArrangeMode = CDefView::_GetArrangeMode(a1 - 176);
  v4 = *(_DWORD *)(a1 + 668);
  v7 = ArrangeMode;
  if ( ArrangeMode == 1 )
  {
    if ( a2 != 1 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, int, _DWORD *, int *))(*(_DWORD *)v4 + 12))(
             *(_DWORD *)(*(_DWORD *)v4 + 12),
             v4,
             a3,
             &v8);
      a3[5] = 2 * (v8 != 0) - 1;
      return v5;
    }
    v9[0] = 0;
    v10 = 0;
    v5 = (*(int (__thiscall **)(_DWORD, int, GUID *, void **))(*(_DWORD *)v4 + 40))(
           *(_DWORD *)(*(_DWORD *)v4 + 40),
           v4,
           &_GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
           v9);
    if ( v5 >= 0 )
      v5 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD *))(*(_DWORD *)v9[0] + 16))(
             *(_DWORD *)(*(_DWORD *)v9[0] + 16),
             v9[0],
             0,
             a3);
  }
  else
  {
    v9[0] = 0;
    v10 = 1;
    v5 = (*(int (__thiscall **)(_DWORD, int, GUID *, void **))(*(_DWORD *)v4 + 40))(
           *(_DWORD *)(*(_DWORD *)v4 + 40),
           v4,
           &_GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
           v9);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD *))(*(_DWORD *)v9[0] + 16))(
             *(_DWORD *)(*(_DWORD *)v9[0] + 16),
             v9[0],
             0,
             a3);
      if ( v5 >= 0 && v7 == 2 )
        qmemcpy(a3, (const void *)(v8 + 388), 0x14u);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v9);
  return v5;
}
