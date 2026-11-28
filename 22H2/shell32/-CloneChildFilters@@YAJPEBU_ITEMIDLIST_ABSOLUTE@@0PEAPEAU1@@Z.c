/*
 * XREFs of ?CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z @ 0x180230720
 * Callers:
 *     ReplaceSearchIDListScope @ 0x18023C708 (ReplaceSearchIDListScope.c)
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18026F2C0 (-_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     CreateSearchOnAnyFolder @ 0x1805384C8 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x1800316E4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180041D94 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILRemoveLastID @ 0x1800483A0 (ILRemoveLastID.c)
 *     ILFindLastID @ 0x18007C7B0 (ILFindLastID.c)
 *     SHBindToObject @ 0x18007FFF0 (SHBindToObject.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18009BCB0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800B6EB4 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?InsertPtr@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPEAU_ITEMID_CHILD@@PEAH@Z @ 0x180233290 (-InsertPtr@-$CDPA_Base@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CloneChildFilters(
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        ITEMIDLIST **a3)
{
  int inserted; // edi
  HDPA v7; // rbx
  ITEMIDLIST *v8; // r14
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  HRESULT v10; // eax
  void *v11; // rsi
  __int64 v12; // rdx
  ITEMIDLIST *v13; // rsi
  int v14; // r15d
  int v15; // eax
  HRESULT (__stdcall *GetUIObjectOf)(IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **); // rdi
  PVOID Ptr; // rax
  HDPA hdpa; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  IShellFolder *psf; // [rsp+40h] [rbp-20h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-18h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *ppv; // [rsp+50h] [rbp-10h] BYREF

  hdpa = 0LL;
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 8) )
  {
    inserted = SHILClone(Src, (struct _ITEMIDLIST_RELATIVE **)&pidl);
    v7 = hdpa;
    if ( inserted >= 0 )
    {
      v8 = (ITEMIDLIST *)pidl;
      do
      {
        if ( !v8 || !v8->mkid.cb )
          break;
        ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(v8);
        inserted = SHILCloneFirst(ID, (struct _ITEMID_CHILD **)&pv);
        if ( inserted < 0 )
          goto LABEL_34;
        if ( ILRemoveLastID(v8) )
        {
          inserted = 0;
          v10 = SHBindToObject(0LL, v8, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)&ppv);
          v11 = pv;
          if ( v10 >= 0 )
          {
            if ( (*(int (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE *, LPVOID, IShellFolder **))(*(_QWORD *)ppv + 168LL))(
                   ppv,
                   pv,
                   &psf) >= 0 )
            {
              inserted = CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::InsertPtr(&hdpa, v12, v11);
              if ( inserted >= 0 )
                v11 = 0LL;
              pv = v11;
            }
            (*(void (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
        }
        else
        {
          inserted = -2147467259;
          v11 = pv;
        }
        CoTaskMemFree(v11);
      }
      while ( inserted >= 0 );
      if ( inserted >= 0 )
      {
        inserted = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)&pidl);
        if ( inserted >= 0 )
        {
          v13 = (ITEMIDLIST *)pidl;
          inserted = SHBindToObject(0LL, pidl, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)&psf);
          if ( inserted >= 0 )
          {
            v14 = 0;
            do
            {
              if ( v7 )
                v15 = *(_DWORD *)v7;
              else
                v15 = 0;
              if ( v14 >= v15 )
                break;
              GetUIObjectOf = psf->lpVtbl[1].GetUIObjectOf;
              Ptr = g_pfn_DPA_GetPtr(v7, v14);
              inserted = ((__int64 (__fastcall *)(IShellFolder *, PVOID, LPVOID *))GetUIObjectOf)(psf, Ptr, &pv);
              if ( inserted >= 0 )
              {
                inserted = SHILCombine(v13, (const ITEMIDLIST *)pv, &ppv);
                if ( inserted >= 0 )
                {
                  CoTaskMemFree(v13);
                  v13 = (ITEMIDLIST *)ppv;
                  ppv = 0LL;
                  inserted = SHBindToObject(
                               psf,
                               (LPCITEMIDLIST)pv,
                               0LL,
                               &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
                               (void **)&pidl);
                  if ( inserted >= 0 )
                  {
                    IUnknown_Set((IUnknown **)&psf, (IUnknown *)pidl);
                    (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
                  }
                }
                CoTaskMemFree(pv);
              }
              ++v14;
            }
            while ( inserted >= 0 );
            ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
            if ( inserted >= 0 )
            {
              *a3 = v13;
              v13 = 0LL;
            }
          }
          CoTaskMemFree(v13);
        }
      }
LABEL_34:
      CoTaskMemFree(v8);
    }
    if ( v7 )
    {
      g_pfn_DPA_DestroyCallback(v7, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
      v7 = 0LL;
    }
  }
  else
  {
    inserted = -2147024882;
    v7 = hdpa;
  }
  if ( v7 )
  {
    g_pfn_DPA_DestroyCallback(v7, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)inserted;
}
