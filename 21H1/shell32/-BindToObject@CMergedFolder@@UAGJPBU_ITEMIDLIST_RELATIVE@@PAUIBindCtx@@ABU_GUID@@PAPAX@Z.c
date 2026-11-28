/*
 * XREFs of ?BindToObject@CMergedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B625B0
 * Callers:
 *     ?BindToObject@CMergedFolder@@W7AGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x699AE080 (-BindToObject@CMergedFolder@@W7AGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?BindToObject@CCDBurnFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B5E160 (-BindToObject@CCDBurnFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@CCDBurnFolderPropertyStoreFactory@@AAEJPAUIBindCtx@@PBU_ITEMID_CHILD@@@Z @ 0x69B5E8A2 (-Initialize@CCDBurnFolderPropertyStoreFactory@@AAEJPAUIBindCtx@@PBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     _IUnknown_GetFolderTargetIDList@8 @ 0x69A65532 (_IUnknown_GetFolderTargetIDList@8.c)
 *     _SHCreateRelatedItemFromIDList@12 @ 0x69AD0C60 (_SHCreateRelatedItemFromIDList@12.c)
 *     ??0CMergedFldrNamespace@@QAE@H@Z @ 0x69B6213D (--0CMergedFldrNamespace@@QAE@H@Z.c)
 *     ??_GCMergedFldrNamespace@@QAEPAXI@Z @ 0x69B62440 (--_GCMergedFldrNamespace@@QAEPAXI@Z.c)
 *     ?GetDropFolder@CMergedFldrNamespace@@QAEPBGXZ @ 0x69B6399F (-GetDropFolder@CMergedFldrNamespace@@QAEPBGXZ.c)
 *     ?SetNamespace@CMergedFldrNamespace@@QAEJPAUIShellFolder2@@PBU_GUID@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x69B65168 (-SetNamespace@CMergedFldrNamespace@@QAEJPAUIShellFolder2@@PBU_GUID@@PAUIShellFolder@@PBU_ITEMIDL.c)
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IAEXPAPAU_ITEMID_CHILD@@@Z @ 0x69B65D80 (-_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IAEXPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetSubPidlForNamespace@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAPAU2@@Z @ 0x69B671FE (-_GetSubPidlForNamespace@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAPAU2@@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMergedFldrNamespace@@H@Z @ 0x69B677F9 (-_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMerged.c)
 *     ?_New@CMergedFolder@@AAEJPBU_ITEMID_CHILD@@PAPAV1@@Z @ 0x69B678D3 (-_New@CMergedFolder@@AAEJPBU_ITEMID_CHILD@@PAPAV1@@Z.c)
 *     ?_SimpleAddNamespace@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@@Z @ 0x69B67BCA (-_SimpleAddNamespace@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@@Z.c)
 */

int __stdcall CMergedFolder::BindToObject(
        ITEMIDLIST *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        struct IShellItem *a5)
{
  LPITEMIDLIST v5; // esi
  int FolderTargetIDList; // edi
  _WORD *v7; // ebx
  struct _ITEMID_CHILD *v8; // ecx
  CMergedFldrNamespace *Ptr; // eax
  HANDLE ProcessHeap; // eax
  CMergedFldrNamespace *v11; // eax
  void **v12; // eax
  char *v13; // esi
  unsigned int v14; // ecx
  unsigned __int16 *DropFolder; // eax
  int v16; // eax
  void *v18; // ecx
  SIZE_T v19; // [esp-4h] [ebp-50h]
  const struct _GUID *v20; // [esp+0h] [ebp-4Ch]
  const struct _GUID *v21; // [esp+4h] [ebp-48h]
  unsigned __int16 *v22; // [esp+4h] [ebp-48h]
  _BYTE v23[16]; // [esp+Ch] [ebp-40h] BYREF
  struct _ITEMID_CHILD *v24; // [esp+1Ch] [ebp-30h] BYREF
  struct IShellItem *v25; // [esp+20h] [ebp-2Ch]
  CMergedFldrNamespace *v26; // [esp+24h] [ebp-28h]
  unsigned int v27; // [esp+28h] [ebp-24h]
  LPVOID pv; // [esp+2Ch] [ebp-20h] BYREF
  struct _ITEMID_CHILD *v29; // [esp+30h] [ebp-1Ch] BYREF
  struct CMergedFldrNamespace *v30; // [esp+34h] [ebp-18h] BYREF
  IUnknown *punk; // [esp+38h] [ebp-14h] BYREF
  struct IShellFolder2 *v32; // [esp+3Ch] [ebp-10h] BYREF
  LPITEMIDLIST ppidl; // [esp+40h] [ebp-Ch] BYREF
  struct _ITEMID_CHILD *v34; // [esp+44h] [ebp-8h] BYREF

  pv = a3;
  v27 = (unsigned int)a4;
  v5 = this;
  a5->lpVtbl = 0;
  ppidl = this;
  v30 = a2;
  v25 = a5;
  FolderTargetIDList = SHILCloneFirst((unsigned __int16 *)a2, (int *)&v34);
  if ( FolderTargetIDList >= 0 )
  {
    CMergedFolder::_AddAllOtherNameSpacesIfNeeded((CMergedFolder *)this, &v34);
    v7 = (_WORD *)((char *)v30 + *(unsigned __int16 *)a2);
    if ( !IsEqualGUID(v20, v21) || v7 && *v7 )
    {
      FolderTargetIDList = CMergedFolder::_New((CMergedFolder *)this, v34, (struct CMergedFolder **)&v32);
      if ( FolderTargetIDList >= 0 )
      {
        v30 = 0;
        v8 = 0;
        v29 = 0;
        do
        {
          if ( *(_DWORD *)&v5[16].mkid.cb )
          {
            LODWORD(v19) = v8;
            Ptr = (CMergedFldrNamespace *)g_pfn_DPA_GetPtr(*(HDPA *)&v5[16].mkid.cb, v19);
            v8 = v29;
            v26 = Ptr;
          }
          else
          {
            Ptr = 0;
            v26 = 0;
          }
          if ( !Ptr )
            break;
          if ( CMergedFolder::_GetSubPidlForNamespace((CMergedFolder *)v5, v34, (unsigned int)v8, &v24) >= 0 )
          {
            if ( (*(int (__thiscall **)(_DWORD, _DWORD, struct _ITEMID_CHILD *, LPVOID, GUID *, IUnknown **))(**(_DWORD **)v26 + 20))(
                   *(_DWORD *)(**(_DWORD **)v26 + 20),
                   *(_DWORD *)v26,
                   v24,
                   pv,
                   &_GUID_000214e6_0000_0000_c000_000000000046,
                   &punk) >= 0 )
            {
              LODWORD(v19) = 1096;
              ProcessHeap = GetProcessHeap();
              v11 = (CMergedFldrNamespace *)HeapAlloc(ProcessHeap, 8u, v19);
              if ( !v11 )
              {
                std::bad_alloc::bad_alloc((std::bad_alloc *)v23);
                _CxxThrowException(v18, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
              }
              v12 = (void **)CMergedFldrNamespace::CMergedFldrNamespace(v11, *(_DWORD *)ppidl[30].mkid.abID);
              v13 = (char *)v12;
              if ( v12 )
              {
                FolderTargetIDList = CMergedFldrNamespace::SetNamespace(
                                       v12,
                                       v32,
                                       (const struct _GUID *)((char *)v26 + 4),
                                       punk,
                                       0,
                                       *((_DWORD *)v26 + 6),
                                       *((_DWORD *)v26 + 7));
                if ( FolderTargetIDList >= 0 )
                {
                  DropFolder = (unsigned __int16 *)CMergedFldrNamespace::GetDropFolder(v26);
                  FolderTargetIDList = StringCchCopyW(260, v13 + 556, DropFolder, HIDWORD(v19), v22);
                  if ( FolderTargetIDList >= 0 )
                  {
                    FolderTargetIDList = CMergedFolder::_SimpleAddNamespace(
                                           (CMergedFolder *)v32,
                                           (struct CMergedFldrNamespace *)v13);
                    if ( FolderTargetIDList >= 0 )
                    {
                      v30 = (struct CMergedFldrNamespace *)1;
                      v13 = 0;
                    }
                  }
                }
                if ( v13 )
                  CMergedFldrNamespace::`scalar deleting destructor'((CMergedFldrNamespace *)v13, v14);
              }
              else
              {
                FolderTargetIDList = -2147024882;
              }
              ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(
                punk->Release,
                punk);
            }
            CoTaskMemFree(v24);
            v5 = ppidl;
          }
          v8 = (struct _ITEMID_CHILD *)((char *)v29 + 1);
          v29 = (struct _ITEMID_CHILD *)((char *)v29 + 1);
        }
        while ( FolderTargetIDList >= 0 );
        if ( v30 )
        {
          if ( v7 && *v7 )
            v16 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder2 *, LPCITEMIDLIST, IBindCtx *, const IID *const, void **), struct IShellFolder2 *, _WORD *, LPVOID, unsigned int, struct IShellItem *))v32->lpVtbl->BindToObject)(
                    v32->lpVtbl->BindToObject,
                    v32,
                    v7,
                    pv,
                    v27,
                    v25);
          else
            v16 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder2 *, const IID *const, void **), struct IShellFolder2 *, unsigned int, struct IShellItem *))v32->lpVtbl->QueryInterface)(
                    v32->lpVtbl->QueryInterface,
                    v32,
                    v27,
                    v25);
          FolderTargetIDList = v16;
        }
        else
        {
          FolderTargetIDList = -2147467259;
        }
        ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder2 *), struct IShellFolder2 *))v32->lpVtbl->Release)(
          v32->lpVtbl->Release,
          v32);
        if ( FolderTargetIDList >= 0 )
          goto LABEL_44;
        v5 = ppidl;
      }
      if ( !v7 || !*v7 )
      {
        FolderTargetIDList = CMergedFolder::_NamespaceForItem(
                               (CMergedFolder *)v5,
                               v34,
                               0x100u,
                               0x100u,
                               0,
                               &v30,
                               &v24,
                               0);
        if ( FolderTargetIDList >= 0 )
        {
          FolderTargetIDList = (*(int (__thiscall **)(_DWORD, _DWORD, struct CMergedFldrNamespace *, LPVOID, unsigned int, struct IShellItem *))(**(_DWORD **)v24 + 20))(
                                 *(_DWORD *)(**(_DWORD **)v24 + 20),
                                 *(_DWORD *)v24,
                                 v30,
                                 pv,
                                 v27,
                                 v25);
          CoTaskMemFree(v30);
        }
      }
    }
    else
    {
      FolderTargetIDList = CMergedFolder::_NamespaceForItem(
                             (CMergedFolder *)this,
                             v34,
                             0x100u,
                             0x100u,
                             0,
                             &v29,
                             &v30,
                             0);
      if ( FolderTargetIDList >= 0 )
      {
        FolderTargetIDList = IUnknown_GetFolderTargetIDList(*(IUnknown **)v30, &ppidl);
        if ( FolderTargetIDList >= 0 )
        {
          FolderTargetIDList = SHILCombine(
                                 (const ITEMIDLIST *)v29,
                                 ppidl,
                                 (const struct _ITEMIDLIST_ABSOLUTE *)&pv,
                                 (const struct _ITEMIDLIST_RELATIVE *)HIDWORD(v19),
                                 (struct _ITEMIDLIST_ABSOLUTE **)v22);
          if ( FolderTargetIDList >= 0 )
          {
            FolderTargetIDList = SHCreateRelatedItemFromIDList((const ITEMIDLIST *)pv, (const struct _GUID *)v27, v25);
            CoTaskMemFree(pv);
          }
          CoTaskMemFree(ppidl);
        }
        CoTaskMemFree(v29);
      }
    }
LABEL_44:
    CoTaskMemFree(v34);
  }
  return FolderTargetIDList;
}
