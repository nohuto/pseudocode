/*
 * XREFs of ?CreateEnumIDListFromContents@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@KPAPAUIEnumIDList@@@Z @ 0x69A3CD80
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     _FilterOnAttributes@12 @ 0x698A7C03 (_FilterOnAttributes@12.c)
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ?_GetItemArray@CDefView@@AAEJIABU_GUID@@PAPAX@Z @ 0x6992785C (-_GetItemArray@CDefView@@AAEJIABU_GUID@@PAPAX@Z.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     ?_GetEnumFlags@CDefView@@AAEKXZ @ 0x69948A3F (-_GetEnumFlags@CDefView@@AAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ?CreateIDListArrayFromChildIdArray@@YGJPBV?$CDPA@UIChildId@@V?$CTContainer_PolicyUnOwned@UIChildId@@@@@@PAPAPBU_ITEMID_CHILD@@PAI@Z @ 0x69A3CF53 (-CreateIDListArrayFromChildIdArray@@YGJPBV-$CDPA@UIChildId@@V-$CTContainer_PolicyUnOwned@UIChild.c)
 *     ?_Attributes@CDefView@@AAEKPAUIItem@@K@Z @ 0x69A49794 (-_Attributes@CDefView@@AAEKPAUIItem@@K@Z.c)
 *     ?_CreateIEnumIDListOnIDLists@@YGJPBQBU_ITEMID_CHILD@@IIPAPAUIEnumIDList@@@Z @ 0x69A49F1E (-_CreateIEnumIDListOnIDLists@@YGJPBQBU_ITEMID_CHILD@@IIPAPAUIEnumIDList@@@Z.c)
 */

int __stdcall CDefView::CreateEnumIDListFromContents(
        LPCITEMIDLIST *this,
        LPCITEMIDLIST pidl1,
        unsigned int a3,
        struct IEnumIDList **a4)
{
  int ItemArray; // edi
  const struct _GUID *v5; // ecx
  int v6; // eax
  unsigned int v7; // ebx
  CDefView *v8; // ecx
  int v9; // eax
  int v10; // ecx
  unsigned int v12; // [esp+0h] [ebp-38h]
  struct IEnumIDList **v13; // [esp+4h] [ebp-34h]
  HDPA hdpa; // [esp+14h] [ebp-24h] BYREF
  HLOCAL hMem; // [esp+18h] [ebp-20h] BYREF
  int cItemGrow; // [esp+1Ch] [ebp-1Ch] BYREF
  void *v17; // [esp+20h] [ebp-18h] BYREF
  struct IItem *v18[4]; // [esp+24h] [ebp-14h] BYREF
  int v19; // [esp+34h] [ebp-4h]

  ItemArray = -2147467259;
  *a4 = 0;
  if ( ILIsEqual(pidl1, this[86]) && (a3 & CDefView::_GetEnumFlags((CDefView *)(this - 16))) == a3 )
  {
    v17 = 0;
    v19 = 0;
    ItemArray = CDefView::_GetItemArray((CDefView *)(this - 16), 0, v5, &v17);
    if ( ItemArray >= 0 )
    {
      ItemArray = (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)v17 + 12))(
                    *(_DWORD *)(*(_DWORD *)v17 + 12),
                    v17,
                    &cItemGrow);
      if ( ItemArray >= 0 )
      {
        hdpa = 0;
        LOBYTE(v19) = 1;
        v6 = cItemGrow;
        if ( !cItemGrow )
          v6 = 1;
        if ( CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create(&hdpa, v6) )
        {
          ItemArray = 0;
          v7 = 0;
          do
          {
            if ( v7 >= cItemGrow )
              break;
            v18[0] = 0;
            LOBYTE(v19) = 2;
            ItemArray = (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, struct IItem **))(*(_DWORD *)v17 + 16))(
                          *(_DWORD *)(*(_DWORD *)v17 + 16),
                          v17,
                          v7,
                          &_GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                          v18);
            if ( ItemArray >= 0 )
            {
              v9 = CDefView::_Attributes(v8, v18[0], (unsigned int)v8);
              if ( FilterOnAttributes(v9, a3, 0) )
              {
                ItemArray = (*(int (__thiscall **)(_DWORD, struct IItem *, int *, GUID *, HLOCAL *))(*(_DWORD *)v18[0] + 36))(
                              *(_DWORD *)(*(_DWORD *)v18[0] + 36),
                              v18[0],
                              dword_698477A8,
                              &_GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
                              &hMem);
                if ( ItemArray >= 0 )
                {
                  ItemArray = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(&hdpa, hMem, v10);
                  if ( ItemArray >= 0 )
                    (*(void (__thiscall **)(_DWORD, HLOCAL))(*(_DWORD *)hMem + 4))(
                      *(_DWORD *)(*(_DWORD *)hMem + 4),
                      hMem);
                  (*(void (__thiscall **)(_DWORD, HLOCAL))(*(_DWORD *)hMem + 8))(*(_DWORD *)(*(_DWORD *)hMem + 8), hMem);
                }
              }
            }
            LOBYTE(v19) = 1;
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v18);
            ++v7;
          }
          while ( ItemArray >= 0 );
          if ( ItemArray >= 0 )
          {
            ItemArray = CreateIDListArrayFromChildIdArray(&hdpa, &hMem, v18);
            if ( ItemArray >= 0 )
            {
              ItemArray = _CreateIEnumIDListOnIDLists(0, (unsigned int)a4, v12, v13);
              LocalFree(hMem);
            }
          }
        }
        else
        {
          ItemArray = -2147024882;
        }
        if ( hdpa )
          DPA_DestroyCallback(
            hdpa,
            CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
            0);
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v17);
  }
  return ItemArray;
}
