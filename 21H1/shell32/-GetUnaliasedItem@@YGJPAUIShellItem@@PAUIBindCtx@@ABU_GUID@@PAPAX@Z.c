/*
 * XREFs of ?GetUnaliasedItem@@YGJPAUIShellItem@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x6993C3A4
 * Callers:
 *     ?GetUnaliasedIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU1@@Z @ 0x698D4A10 (-GetUnaliasedIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU1@@Z.c)
 *     _GetIdListForShellItem @ 0x698D4EDC (_GetIdListForShellItem.c)
 *     ?RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z @ 0x698E37A3 (-RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QAEJPAUIShellItem@@PAUIPropertySto.c)
 *     ?_ShouldReparentItem@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A51B20 (-_ShouldReparentItem@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _CreateLinkFromItem@24 @ 0x69A864F0 (_CreateLinkFromItem@24.c)
 *     ?_GetLocationDisplayInfo@CProgressDialog@@AAEJPAUIShellItem@@W4LOCATIONTYPE@@PAPAULOCATIONDISPLAYINFO@@@Z @ 0x69BC2525 (-_GetLocationDisplayInfo@CProgressDialog@@AAEJPAUIShellItem@@W4LOCATIONTYPE@@PAPAULOCATIONDISPLA.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z @ 0x69913D51 (--$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z.c)
 *     BindCtx_CreateWithObjectParam @ 0x69913F01 (BindCtx_CreateWithObjectParam.c)
 *     ?Release@CDummyUnknown@@UAGKXZ @ 0x69914010 (-Release@CDummyUnknown@@UAGKXZ.c)
 *     ?GetParsingBindCtx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@HPAPAUIBindCtx@@@Z @ 0x6993B03A (-GetParsingBindCtx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@HPAPAUIBindCtx@@@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?Release@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UAGKXZ @ 0x6993C9D0 (-Release@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePol.c)
 *     ?QueryInterface@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UAGJABU_GUID@@PAPAX@Z @ 0x6993CA10 (-QueryInterface@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLife.c)
 *     BindCtx_AddObjectParam_1 @ 0x69974D4D (BindCtx_AddObjectParam_1.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __userpurge GetUnaliasedItem@<eax>(
        int **a1@<ecx>,
        struct IShellItem *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  int **v5; // edi
  void *v6; // ebx
  HRESULT ParsingBindCtx; // edi
  int *v8; // esi
  int v9; // ecx
  LPWSTR v10; // esi
  WCHAR *v11; // eax
  WCHAR *v12; // ecx
  int v13; // eax
  int (__stdcall *v14)(void *, IID *, void **); // edi
  int v15; // eax
  WCHAR *v16; // eax
  void *v17; // ecx
  void *v18; // edi
  _DWORD *v19; // eax
  void *v20; // ecx
  IUnknown *v21; // esi
  HRESULT v22; // eax
  void *v23; // edi
  LPWSTR v24; // eax
  int v25; // edi
  int (__stdcall *v26)(_DWORD); // esi
  int v28; // [esp+0h] [ebp-68h]
  struct IBindCtx **v29; // [esp+4h] [ebp-64h]
  LPWSTR v30; // [esp+10h] [ebp-58h]
  LPVOID v32; // [esp+1Ch] [ebp-4Ch] BYREF
  HWND phwnd; // [esp+20h] [ebp-48h] BYREF
  void *v34; // [esp+24h] [ebp-44h] BYREF
  IUnknown *punk; // [esp+28h] [ebp-40h] BYREF
  void *ppv; // [esp+2Ch] [ebp-3Ch] BYREF
  LPVOID pv; // [esp+30h] [ebp-38h] BYREF
  void *v38; // [esp+34h] [ebp-34h] BYREF
  LPCWSTR psz; // [esp+38h] [ebp-30h] BYREF
  LPBC ppbc; // [esp+3Ch] [ebp-2Ch] BYREF
  LPWSTR ppwsz; // [esp+40h] [ebp-28h] BYREF
  void *v42; // [esp+44h] [ebp-24h] BYREF
  LPCITEMIDLIST pidl; // [esp+48h] [ebp-20h] BYREF
  void *v44; // [esp+4Ch] [ebp-1Ch] BYREF
  void *lpMem; // [esp+50h] [ebp-18h] BYREF
  void *v46[4]; // [esp+54h] [ebp-14h] BYREF
  int v47; // [esp+64h] [ebp-4h]

  v5 = a1;
  v6 = 0;
  a3->__vftable = 0;
  if ( ((int (__thiscall *)(int, int **, _DWORD, const GUID *, GUID *, void **))(*a1)[3])(
         (*a1)[3],
         a1,
         0,
         &BHID_SFObject,
         &_GUID_7d903fca_d6f9_4810_8332_946c0177e247,
         &v34) >= 0 )
  {
    ParsingBindCtx = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v34 + 16))(
                       *(_DWORD *)(*(_DWORD *)v34 + 16),
                       v34,
                       &v38);
    if ( ParsingBindCtx >= 0 )
    {
      ParsingBindCtx = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IBindCtx *))v38)(
                         **(_DWORD **)v38,
                         v38,
                         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         a3);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v38 + 8))(*(_DWORD *)(*(_DWORD *)v38 + 8), v38);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v34 + 8))(*(_DWORD *)(*(_DWORD *)v34 + 8), v34);
    if ( ParsingBindCtx >= 0 )
      return ParsingBindCtx;
    v5 = a1;
  }
  if ( ((int (__thiscall *)(int, int **, int, LPVOID *))(*v5)[5])((*v5)[5], v5, -2147123200, &v32) < 0 )
    return ((int (__thiscall *)(int, int **, GUID *, struct IBindCtx *))**v5)(
             **v5,
             v5,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a3);
  v8 = *v5;
  v9 = **v5;
  v38 = 0;
  pv = 0;
  v42 = 0;
  ParsingBindCtx = ((int (__thiscall *)(int, int **, GUID *, void **))*v8)(
                     v9,
                     v5,
                     &_GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                     v46);
  if ( ParsingBindCtx >= 0 )
  {
    ParsingBindCtx = (*(int (__thiscall **)(_DWORD, void *, _DWORD, LPCITEMIDLIST *, LPVOID *))(*(_DWORD *)v46[0] + 16))(
                       *(_DWORD *)(*(_DWORD *)v46[0] + 16),
                       v46[0],
                       0,
                       &pidl,
                       &pv);
    if ( ParsingBindCtx >= 0 )
    {
      ParsingBindCtx = (**(int (__thiscall ***)(_DWORD, LPCITEMIDLIST, GUID *, void **))&pidl->mkid.cb)(
                         **(_DWORD **)&pidl->mkid.cb,
                         pidl,
                         &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                         &v42);
      if ( ParsingBindCtx < 0 )
      {
        CoTaskMemFree(pv);
        pv = 0;
      }
      (*(void (__thiscall **)(_DWORD, LPCITEMIDLIST))(*(_DWORD *)&pidl->mkid.cb + 8))(
        *(_DWORD *)(*(_DWORD *)&pidl->mkid.cb + 8),
        pidl);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v46[0] + 8))(*(_DWORD *)(*(_DWORD *)v46[0] + 8), v46[0]);
    if ( ParsingBindCtx >= 0 )
    {
      ParsingBindCtx = GetParsingBindCtx((int)pv, (int)v42, (struct IShellFolder2 *)1, (LPBC *)&v38, v28, v29);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v42 + 8))(*(_DWORD *)(*(_DWORD *)v42 + 8), v42);
      CoTaskMemFree(pv);
      if ( ParsingBindCtx >= 0 )
      {
        v10 = 0;
        v46[0] = v38;
        ParsingBindCtx = -2147024882;
        psz = (LPCWSTR)v32;
        ppv = 0;
        v42 = 0;
        v11 = (WCHAR *)operator new(0xCu, (const struct std::nothrow_t *)&std::nothrow);
        v12 = v11;
        lpMem = v11;
        v47 = 0;
        if ( v11 )
        {
          LOBYTE(v47) = 0;
          *((_DWORD *)v11 + 1) = 0;
          *(_DWORD *)v11 = &CParseAndCreateItem::`vftable';
          *((_DWORD *)v11 + 2) = 0;
        }
        else
        {
          v12 = 0;
        }
        v47 = -1;
        if ( v12 )
        {
          v13 = *(_DWORD *)v12;
          ppwsz = v12;
          (*(void (__thiscall **)(_DWORD, WCHAR *))(v13 + 4))(*(_DWORD *)(v13 + 4), v12);
          v10 = ppwsz;
          ParsingBindCtx = 0;
        }
        if ( ParsingBindCtx < 0 )
          goto LABEL_78;
        v14 = **(int (__stdcall ***)(void *, IID *, void **))v10;
        v15 = v14 == CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface
            ? CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface(
                v10,
                &_GUID_67efed0e_e827_4408_b493_78f3982b685c,
                &v42)
            : ((int (__thiscall *)(int (__stdcall *)(void *, IID *, void **), LPWSTR, GUID *, void **))v14)(
                v14,
                v10,
                &_GUID_67efed0e_e827_4408_b493_78f3982b685c,
                &v42);
        ParsingBindCtx = v15;
        v16 = *(WCHAR **)(*(_DWORD *)v10 + 8);
        ppwsz = v16;
        if ( v16 == (WCHAR *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
          CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(v10);
        else
          ((void (__thiscall *)(WCHAR *, LPWSTR))ppwsz)(v16, v10);
        if ( ParsingBindCtx < 0 )
          goto LABEL_78;
        v44 = v42;
        ppbc = (LPBC)v46[0];
        if ( v46[0] )
        {
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v46[0] + 4))(*(_DWORD *)(*(_DWORD *)v46[0] + 4), v46[0]);
        }
        else
        {
          ParsingBindCtx = CreateBindCtx(0, &ppbc);
          if ( ParsingBindCtx < 0 )
          {
LABEL_70:
            v26 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v42 + 8);
            if ( v26 == CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
              CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(v42);
            else
              ((void (__thiscall *)(_DWORD, void *))v26)(*(_DWORD *)(*(_DWORD *)v42 + 8), v42);
            if ( ParsingBindCtx >= 0 )
            {
              if ( (*(int (__thiscall **)(_DWORD, void *, int **, int, void **))(*(_DWORD *)ppv + 28))(
                     *(_DWORD *)(*(_DWORD *)ppv + 28),
                     ppv,
                     a1,
                     0x10000000,
                     &lpMem) )
              {
                ParsingBindCtx = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IBindCtx *))ppv)(
                                   **(_DWORD **)ppv,
                                   ppv,
                                   &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                   a3);
              }
              else
              {
                ParsingBindCtx = -2147467259;
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
            }
LABEL_78:
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v38 + 8))(*(_DWORD *)(*(_DWORD *)v38 + 8), v38);
            goto LABEL_79;
          }
        }
        v17 = v44;
        v18 = ppbc;
        ppwsz = (LPWSTR)ppbc;
        pidl = 0;
        if ( !v44 )
        {
          v19 = operator new(0x28u, (const struct std::nothrow_t *)&std::nothrow);
          v44 = v19;
          lpMem = v19;
          v47 = 3;
          if ( v19 )
          {
            LOBYTE(v47) = 3;
            *v19 = &CDummyUnknown::`vftable'{for `IOleWindow'};
            v19[1] = &CDummyUnknown::`vftable'{for `IPersist'};
            v19[2] = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
            v19[3] = 1;
            v19[4] = 0;
            *(GUID *)(v19 + 5) = GUID_NULL;
            v18 = ppwsz;
            v19[9] = 0;
          }
          else
          {
            v19 = 0;
            v44 = 0;
          }
          v47 = -1;
          pidl = (LPCITEMIDLIST)v19;
          if ( !v19 )
          {
            ParsingBindCtx = -2147024882;
LABEL_40:
            SafeRelease<IBindCtx>((CThreadBindCtx **)&ppbc);
LABEL_41:
            if ( ParsingBindCtx >= 0 )
            {
              if ( !v46[0] )
                ParsingBindCtx = BindCtx_AddObjectParam_1(ppbc, 0);
              if ( ParsingBindCtx >= 0 )
              {
                v44 = ppbc;
                pidl = 0;
                ParsingBindCtx = SHStrDupW(psz, &ppwsz);
                if ( ParsingBindCtx >= 0 )
                {
                  v46[0] = 0;
                  ParsingBindCtx = STORAGE_SHGetDesktopFolderWorker(v46);
                  if ( ParsingBindCtx >= 0 )
                  {
                    v20 = v44;
                    v21 = 0;
                    punk = 0;
                    psz = 0;
                    if ( !v44 )
                    {
                      v22 = BindCtx_CreateWithObjectParam((LPBC *)&punk);
                      v21 = punk;
                      ParsingBindCtx = v22;
                      v20 = punk;
                      v44 = punk;
                      psz = (LPCWSTR)punk;
                    }
                    if ( ParsingBindCtx >= 0 )
                    {
                      v23 = v46[0];
                      phwnd = 0;
                      lpMem = *(void **)(*(_DWORD *)v46[0] + 12);
                      v24 = ppwsz;
                      v30 = ppwsz;
                      if ( v20 )
                      {
                        if ( (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, IUnknown **))(*(_DWORD *)v20 + 40))(
                               *(_DWORD *)(*(_DWORD *)v20 + 40),
                               v20,
                               L"UI During Binding",
                               &punk) >= 0 )
                        {
                          IUnknown_GetWindow(punk, &phwnd);
                          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(
                            punk->Release,
                            punk);
                        }
                        v24 = v30;
                        v6 = 0;
                        v20 = v44;
                      }
                      ParsingBindCtx = ((int (__thiscall *)(void *, void *, HWND, void *, LPWSTR, _DWORD, LPCITEMIDLIST *, _DWORD))lpMem)(
                                         lpMem,
                                         v23,
                                         phwnd,
                                         v20,
                                         v24,
                                         0,
                                         &pidl,
                                         0);
                    }
                    v47 = 10;
                    if ( psz )
                      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v21->Release)(
                        v21->Release,
                        v21);
                    v47 = -1;
                  }
                  CoTaskMemFree(ppwsz);
                  v47 = 11;
                  if ( v46[0] )
                    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v46[0] + 8))(
                      *(_DWORD *)(*(_DWORD *)v46[0] + 8),
                      v46[0]);
                  v47 = -1;
                  if ( ParsingBindCtx >= 0 )
                  {
                    v25 = -2147467262;
                    v44 = 0;
                    if ( ppbc )
                    {
                      if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, LPOLESTR, IUnknown **), LPBC, const wchar_t *, LPCWSTR *))ppbc->GetObjectParam)(
                             ppbc->GetObjectParam,
                             ppbc,
                             L"ParseAndCreateItem",
                             &psz) >= 0 )
                      {
                        v25 = (**(int (__thiscall ***)(_DWORD, LPCWSTR, GUID *, void **))psz)(
                                **(_DWORD **)psz,
                                psz,
                                &_GUID_67efed0e_e827_4408_b493_78f3982b685c,
                                &v44);
                        (*(void (__thiscall **)(_DWORD, LPCWSTR))(*(_DWORD *)psz + 8))(
                          *(_DWORD *)(*(_DWORD *)psz + 8),
                          psz);
                      }
                      v6 = v44;
                    }
                    if ( v25 < 0
                      || (ParsingBindCtx = (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)v6 + 16))(
                                             *(_DWORD *)(*(_DWORD *)v6 + 16),
                                             v6,
                                             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                             &ppv),
                          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v44 + 8))(
                            *(_DWORD *)(*(_DWORD *)v44 + 8),
                            v44),
                          ParsingBindCtx < 0) )
                    {
                      ParsingBindCtx = SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
                    }
                    CoTaskMemFree((LPVOID)pidl);
                  }
                }
              }
              ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))ppbc->Release)(ppbc->Release, ppbc);
            }
            goto LABEL_70;
          }
          v17 = v44;
        }
        ParsingBindCtx = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, void *))(*(_DWORD *)v18 + 36))(
                           *(_DWORD *)(*(_DWORD *)v18 + 36),
                           v18,
                           L"ParseAndCreateItem",
                           v17);
        if ( pidl )
          CDummyUnknown::Release((CDummyUnknown *)pidl);
        if ( ParsingBindCtx >= 0 )
          goto LABEL_41;
        goto LABEL_40;
      }
    }
  }
LABEL_79:
  CoTaskMemFree(v32);
  if ( ParsingBindCtx < 0 )
  {
    v5 = a1;
    return ((int (__thiscall *)(int, int **, GUID *, struct IBindCtx *))**v5)(
             **v5,
             v5,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a3);
  }
  return ParsingBindCtx;
}
