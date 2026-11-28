/*
 * XREFs of ?_ExecuteRename@CDefView@@AAEJPAUIItem@@PBGKPAPAU_ITEMID_CHILD@@@Z @ 0x69A4B57C
 * Callers:
 *     ?OnEndLabelEdit@CDefView@@UAGJPAUIItem@@PBGW4RenameOperationStatus@@@Z @ 0x69A430E0 (-OnEndLabelEdit@CDefView@@UAGJPAUIItem@@PBGW4RenameOperationStatus@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ItemCount@CDefView@@UAGJIPAH@Z @ 0x698B6020 (-ItemCount@CDefView@@UAGJIPAH@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?_GetItems@CDefView@@AAEJIHABU_GUID@@PAPAX@Z @ 0x69927689 (-_GetItems@CDefView@@AAEJIHABU_GUID@@PAPAX@Z.c)
 *     ?_OnStateChange@CDefView@@AAEJI@Z @ 0x6994A91D (-_OnStateChange@CDefView@@AAEJI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?DataObject_RenameRequiresElevation@@YGHPAUIDataObject@@@Z @ 0x69A3D32F (-DataObject_RenameRequiresElevation@@YGHPAUIDataObject@@@Z.c)
 *     ?_RenameSelection@CDefView@@AAEJPAUIShellItemArray@@PBG@Z @ 0x69A50E81 (-_RenameSelection@CDefView@@AAEJPAUIShellItemArray@@PBG@Z.c)
 */

int __thiscall CDefView::_ExecuteRename(
        CDefView *this,
        struct IItem *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        struct _ITEMID_CHILD **a5)
{
  struct IShellItemArray *v5; // ebx
  int Items; // edi
  void (__thiscall *v7)(_DWORD, struct IShellItemArrayVtbl *, struct IShellItemArrayVtbl *, _DWORD, const unsigned __int16 *, _DWORD, struct _ITEMID_CHILD **, _DWORD); // ecx
  struct IShellItemArrayVtbl *lpVtbl; // ecx
  struct IUnknown *v9; // ecx
  void *v10; // esi
  int (__thiscall *v11)(_DWORD, void *, struct IShellItemArrayVtbl *, int, const unsigned __int16 *, int, int, LPVOID *); // ebx
  int v12; // eax
  int v13; // eax
  struct IShellItemArrayVtbl *v14; // edi
  int (__thiscall *v15)(_DWORD, struct IShellItemArrayVtbl *, struct IShellItemArrayVtbl *, int, const unsigned __int16 *, int, LPVOID *); // ebx
  int v16; // eax
  void *v17; // eax
  int v19; // [esp+14h] [ebp-2Ch]
  LPVOID pv; // [esp+1Ch] [ebp-24h] BYREF
  struct IShellItemArray *v21; // [esp+20h] [ebp-20h] BYREF
  int v22; // [esp+24h] [ebp-1Ch] BYREF
  void *v23; // [esp+28h] [ebp-18h] BYREF
  void *v24[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v25; // [esp+3Ch] [ebp-4h]

  v5 = (struct IShellItemArray *)this;
  v21 = (struct IShellItemArray *)this;
  IUnknown_SetSite(*((IUnknown **)this + 77), (IUnknown *)this);
  if ( a5 )
    *a5 = 0;
  if ( CDefView::ItemCount((CDefView *)&v5[1], 1, &v22) < 0 || v22 <= 1 )
  {
    v24[0] = 0;
    v25 = 0;
    Items = (*(int (__thiscall **)(_DWORD, struct IItem *, int *, GUID *, void **))(*(_DWORD *)a2 + 36))(
              *(_DWORD *)(*(_DWORD *)a2 + 36),
              a2,
              dword_698477A8,
              &_GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
              v24);
    if ( Items >= 0 )
    {
      v23 = 0;
      LOBYTE(v25) = 1;
      lpVtbl = v5[77].lpVtbl;
      pv = 0;
      if ( (*(int (__thiscall **)(_DWORD, struct IShellItemArrayVtbl *, GUID *, void **))lpVtbl->QueryInterface)(
             *(_DWORD *)lpVtbl->QueryInterface,
             lpVtbl,
             &_GUID_c51e78b5_566b_4cb0_b6ed_784e18797e23,
             &v23) < 0 )
      {
        v14 = v5[77].lpVtbl;
        v15 = (int (__thiscall *)(_DWORD, struct IShellItemArrayVtbl *, struct IShellItemArrayVtbl *, int, const unsigned __int16 *, int, LPVOID *))*((_DWORD *)v14->QueryInterface + 12);
        v16 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v24[0] + 12))(
                *(_DWORD *)(*(_DWORD *)v24[0] + 12),
                v24[0]);
        v13 = v15(v15, v14, v21[88].lpVtbl, v16, a3, 1, &pv);
      }
      else
      {
        v9 = (struct IUnknown *)v5[82].lpVtbl;
        v19 = 68;
        if ( v9 && DataObject_RenameRequiresElevation(v9) )
          v19 = 268435524;
        v10 = v23;
        v11 = *(int (__thiscall **)(_DWORD, void *, struct IShellItemArrayVtbl *, int, const unsigned __int16 *, int, int, LPVOID *))(*(_DWORD *)v23 + 12);
        v12 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v24[0] + 12))(
                *(_DWORD *)(*(_DWORD *)v24[0] + 12),
                v24[0]);
        v13 = v11(v11, v10, v21[88].lpVtbl, v12, a3, 1, v19, &pv);
      }
      Items = v13;
      if ( v13 >= 0 )
      {
        v17 = pv;
        if ( a5 )
        {
          *a5 = (struct _ITEMID_CHILD *)pv;
          v17 = 0;
          pv = 0;
        }
        CoTaskMemFree(v17);
      }
      LOBYTE(v25) = 2;
      if ( v23 )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v23 + 8))(*(_DWORD *)(*(_DWORD *)v23 + 8), v23);
      v5 = v21;
    }
    v25 = -1;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v24);
  }
  else
  {
    Items = CDefView::_GetItems((CDefView *)v5, 1u, 0, &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v21);
    if ( Items < 0 )
      goto LABEL_29;
    Items = CDefView::_RenameSelection((CDefView *)v5, v21, a3);
    if ( Items >= 0 && a5 )
    {
      v7 = (void (__thiscall *)(_DWORD, struct IShellItemArrayVtbl *, struct IShellItemArrayVtbl *, _DWORD, const unsigned __int16 *, _DWORD, struct _ITEMID_CHILD **, _DWORD))*((_DWORD *)v5[77].lpVtbl->QueryInterface + 3);
      v7(v7, v5[77].lpVtbl, v5[88].lpVtbl, 0, a3, 0, a5, 0);
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellItemArray *), struct IShellItemArray *))v21->lpVtbl->Release)(
      v21->lpVtbl->Release,
      v21);
  }
  if ( Items >= 0 )
  {
    SHChangeNotify(0, 0x1000u, 0, 0);
    if ( v5[226].lpVtbl )
      v5[230].lpVtbl = (struct IShellItemArrayVtbl *)1;
    else
      CDefView::_OnStateChange((void **)&v5->lpVtbl, 3u);
  }
LABEL_29:
  IUnknown_SetSite((IUnknown *)v5[77].lpVtbl, 0);
  return Items;
}
