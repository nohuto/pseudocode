/*
 * XREFs of ?GetScope@CHomeGroupUserGroupedAutoList@@UAGJW4GET_SCOPE_TYPE@@ABU_GUID@@PAPAX@Z @ 0x69C477E0
 * Callers:
 *     ?InvalidateCachedState@CHomeGroupUserGroupedAutoList@@UAGJXZ @ 0x69C47FD0 (-InvalidateCachedState@CHomeGroupUserGroupedAutoList@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Create@?$CDPA_Base@UORDERITEM@@V?$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@QAEHH@Z @ 0x69C4688E (-Create@-$CDPA_Base@UORDERITEM@@V-$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@QAEHH@Z.c)
 *     ?_PopulateSortedDpa@CHomeGroupUserGroupedAutoList@@AAEJPAUIShellFolder@@PAV?$CDPA@UORDERITEM@@V?$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@@Z @ 0x69C495F1 (-_PopulateSortedDpa@CHomeGroupUserGroupedAutoList@@AAEJPAUIShellFolder@@PAV-$CDPA@UORDERITEM@@V-.c)
 */

HRESULT __stdcall CHomeGroupUserGroupedAutoList::GetScope(int a1, int a2, int a3, _DWORD *a4)
{
  HRESULT v4; // ebx
  int (__thiscall *v5)(_DWORD, _DWORD, _DWORD, const GUID *, GUID *, IShellFolder **); // ecx
  int v6; // ecx
  HDPA v7; // esi
  int v8; // eax
  int v9; // eax
  int v10; // edi
  LPCITEMIDLIST *v11; // eax
  int v13; // [esp+18h] [ebp-30h]
  int v14; // [esp+1Ch] [ebp-2Ch]
  HDPA hdpa; // [esp+20h] [ebp-28h] BYREF
  void *ppvItem; // [esp+24h] [ebp-24h] BYREF
  void *v17; // [esp+28h] [ebp-20h] BYREF
  LPVOID ppv; // [esp+2Ch] [ebp-1Ch] BYREF
  void *v19; // [esp+30h] [ebp-18h] BYREF
  IShellFolder *psfParent; // [esp+34h] [ebp-14h] BYREF
  int v21; // [esp+44h] [ebp-4h]

  *a4 = 0;
  v4 = CoCreateInstance(&CLSID_ScopeFactory, 0, 1u, &_GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, void **))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           &_GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
           &v19);
    if ( v4 >= 0 )
    {
      v5 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, const GUID *, GUID *, IShellFolder **))(**(_DWORD **)(a1 + 16)
                                                                                               + 12);
      v4 = v5(v5, *(_DWORD *)(a1 + 16), 0, &BHID_SFObject, &_GUID_000214e6_0000_0000_c000_000000000046, &psfParent);
      if ( v4 >= 0 )
      {
        hdpa = 0;
        v21 = 0;
        if ( CDPA_Base<ORDERITEM,CTContainer_PolicyUnOwned<ORDERITEM>>::Create(&hdpa, v6) )
        {
          v8 = CHomeGroupUserGroupedAutoList::_PopulateSortedDpa(psfParent, &hdpa);
          v7 = hdpa;
          v4 = v8;
          if ( v8 >= 0 )
          {
            if ( hdpa )
              v9 = *(_DWORD *)hdpa;
            else
              v9 = 0;
            v10 = 0;
            v13 = v9;
            v14 = 0;
            do
            {
              if ( v10 >= v9 )
                break;
              v11 = *(LPCITEMIDLIST **)(*((_DWORD *)v7 + 1) + 4 * v10);
              if ( v11 )
              {
                v4 = SHCreateItemWithParent(0, psfParent, *v11, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
                if ( v4 >= 0 )
                {
                  v4 = (*(int (__thiscall **)(_DWORD, LPVOID, void *, int, int, int, GUID *, void **))(*(_DWORD *)ppv + 32))(
                         *(_DWORD *)(*(_DWORD *)ppv + 32),
                         ppv,
                         ppvItem,
                         1,
                         1,
                         17,
                         &_GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                         &v17);
                  if ( v4 >= 0 )
                  {
                    v4 = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v19 + 12))(
                           *(_DWORD *)(*(_DWORD *)v19 + 12),
                           v19,
                           v17);
                    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
                  }
                  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvItem + 8))(
                    *(_DWORD *)(*(_DWORD *)ppvItem + 8),
                    ppvItem);
                  v10 = v14;
                }
              }
              else
              {
                v4 = -2147418113;
              }
              v9 = v13;
              v14 = ++v10;
            }
            while ( v4 >= 0 );
            if ( v4 >= 0 )
              v4 = (**(int (__thiscall ***)(_DWORD, void *, int, _DWORD *))v19)(**(_DWORD **)v19, v19, a3, a4);
          }
          if ( v7 )
          {
            DPA_DestroyCallback(v7, DPA_FreeOrderItem, (void *)1);
            v7 = 0;
            hdpa = 0;
          }
        }
        else
        {
          v7 = hdpa;
          v4 = -2147024882;
        }
        ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), IShellFolder *))psfParent->lpVtbl->Release)(
          psfParent->lpVtbl->Release,
          psfParent);
        v21 = -1;
        if ( v7 )
          CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(&hdpa);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}
