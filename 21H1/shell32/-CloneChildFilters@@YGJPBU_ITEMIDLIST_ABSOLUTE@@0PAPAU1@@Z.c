/*
 * XREFs of ?CloneChildFilters@@YGJPBU_ITEMIDLIST_ABSOLUTE@@0PAPAU1@@Z @ 0x69A5CAAE
 * Callers:
 *     _ReplaceSearchIDListScope@28 @ 0x69A661EC (_ReplaceSearchIDListScope@28.c)
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AAEJPAU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69A8C4ED (-_BuildAutoList@CTryHarderItemPinnedLibrary@@AAEJPAU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     _CreateSearchOnAnyFolder@40 @ 0x69CB8FE4 (_CreateSearchOnAnyFolder@40.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     ?ILIsEmpty@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x698CB5D1 (-ILIsEmpty@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     _ILRemoveLastID@4 @ 0x6993B480 (_ILRemoveLastID@4.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?InsertPtr@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QAEJHPAU_ITEMID_CHILD@@PAH@Z @ 0x69A5E9CA (-InsertPtr@-$CDPA_Base@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QAEJHPAU.c)
 */

int __userpurge CloneChildFilters@<eax>(
        IUnknown *a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5)
{
  HDPA v6; // esi
  int v7; // ebx
  int v8; // eax
  HDPA v9; // edi
  const ITEMIDLIST *v10; // ecx
  LPITEMIDLIST ID; // eax
  int v12; // ecx
  LPCITEMIDLIST v13; // ecx
  int v14; // eax
  HRESULT (__stdcall *GetUIObjectOf)(IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **); // ebx
  PVOID Ptr; // eax
  int v17; // ebx
  ITEMIDLIST *v18; // eax
  INT_PTR v20; // [esp-4h] [ebp-4Ch]
  struct _ITEMIDLIST_ABSOLUTE **v21; // [esp+4h] [ebp-44h]
  void *v22; // [esp+14h] [ebp-34h] BYREF
  LPITEMIDLIST pidl; // [esp+18h] [ebp-30h] BYREF
  HDPA hdpa; // [esp+1Ch] [ebp-2Ch] BYREF
  int inserted; // [esp+20h] [ebp-28h]
  LPVOID pv; // [esp+24h] [ebp-24h] BYREF
  IUnknown *punk; // [esp+28h] [ebp-20h] BYREF
  IShellFolder *psf; // [esp+2Ch] [ebp-1Ch] BYREF
  void *ppv; // [esp+30h] [ebp-18h] BYREF
  LPCITEMIDLIST v30[5]; // [esp+34h] [ebp-14h] BYREF

  punk = a1;
  v6 = 0;
  hdpa = 0;
  v30[4] = 0;
  if ( !CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create(&hdpa, 8) )
  {
    v6 = hdpa;
    v7 = -2147024882;
    goto LABEL_35;
  }
  v8 = SHILClone(&pidl, a2, 0);
  v9 = hdpa;
  v7 = v8;
  if ( v8 >= 0 )
  {
    do
    {
      if ( ILIsEmpty(pidl) )
        break;
      ID = ILFindLastID(v10);
      v7 = SHILCloneFirst(&ID->mkid.cb, (int *)&pv);
      if ( v7 < 0 )
        goto LABEL_32;
      if ( ILRemoveLastID(pidl) )
      {
        v7 = 0;
        inserted = 0;
        if ( SHBindToObject(0, pidl, 0, &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv) >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, LPVOID, LPCITEMIDLIST *))(*(_DWORD *)ppv + 84))(
                 *(_DWORD *)(*(_DWORD *)ppv + 84),
                 ppv,
                 pv,
                 v30) >= 0 )
          {
            inserted = CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::InsertPtr(v12, pv, v12);
            if ( inserted >= 0 )
              pv = 0;
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
          v7 = inserted;
        }
      }
      else
      {
        v7 = -2147467259;
      }
      CoTaskMemFree(pv);
    }
    while ( v7 >= 0 );
    if ( v7 >= 0 )
    {
      v7 = SHILClone(v30, (unsigned __int16 *)punk, 0);
      if ( v7 >= 0 )
      {
        pv = (LPVOID)v30[0];
        v7 = SHBindToObject(0, v30[0], 0, &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)&psf);
        inserted = v7;
        if ( v7 < 0 )
        {
          v18 = (ITEMIDLIST *)v30[0];
        }
        else
        {
          v13 = 0;
          v30[0] = 0;
          do
          {
            if ( v9 )
              v14 = *(_DWORD *)v9;
            else
              v14 = 0;
            if ( (int)v13 >= v14 )
              break;
            LODWORD(v20) = v13;
            GetUIObjectOf = psf->lpVtbl[1].GetUIObjectOf;
            Ptr = g_pfn_DPA_GetPtr(v9, v20);
            v17 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **), IShellFolder *, PVOID, void **))GetUIObjectOf)(
                    GetUIObjectOf,
                    psf,
                    Ptr,
                    &ppv);
            inserted = v17;
            if ( v17 >= 0 )
            {
              v17 = SHILCombine(
                      (const ITEMIDLIST *)ppv,
                      (const ITEMIDLIST *)pv,
                      (const struct _ITEMIDLIST_ABSOLUTE *)&v22,
                      (const struct _ITEMIDLIST_RELATIVE *)HIDWORD(v20),
                      v21);
              inserted = v17;
              if ( v17 >= 0 )
              {
                CoTaskMemFree(pv);
                pv = v22;
                v22 = 0;
                v17 = SHBindToObject(
                        psf,
                        (LPCITEMIDLIST)ppv,
                        0,
                        &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
                        (void **)&punk);
                inserted = v17;
                if ( v17 >= 0 )
                {
                  IUnknown_Set((IUnknown **)&psf, punk);
                  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(
                    punk->Release,
                    punk);
                  v17 = inserted;
                }
              }
              CoTaskMemFree(ppv);
            }
            v13 = ++v30[0];
          }
          while ( v17 >= 0 );
          ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), IShellFolder *))psf->lpVtbl->Release)(
            psf->lpVtbl->Release,
            psf);
          v7 = inserted;
          v18 = (ITEMIDLIST *)pv;
          if ( inserted >= 0 )
          {
            *(_DWORD *)a3 = pv;
            v18 = 0;
          }
        }
        CoTaskMemFree(v18);
      }
    }
LABEL_32:
    CoTaskMemFree(pidl);
  }
  if ( v9 )
  {
    DPA_DestroyCallback(v9, DPA_ILFreeCB<void>, 0);
    hdpa = 0;
LABEL_35:
    if ( v6 )
      CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(&hdpa);
  }
  return v7;
}
