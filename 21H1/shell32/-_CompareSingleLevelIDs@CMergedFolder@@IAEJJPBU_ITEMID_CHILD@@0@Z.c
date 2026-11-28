/*
 * XREFs of ?_CompareSingleLevelIDs@CMergedFolder@@IAEJJPBU_ITEMID_CHILD@@0@Z @ 0x69B65F50
 * Callers:
 *     ?CompareIDs@CMergedFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B62BA0 (-CompareIDs@CMergedFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     _SHCompareResultFromInt@4 @ 0x6996B52D (_SHCompareResultFromInt@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CompareArbitraryPidls@CMergedFolder@@KGHPBU_ITEMID_CHILD@@0@Z @ 0x69B65F1C (-_CompareArbitraryPidls@CMergedFolder@@KGHPBU_ITEMID_CHILD@@0@Z.c)
 *     ?_GetWhichFolderColumn@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@PAGH@Z @ 0x69B67304 (-_GetWhichFolderColumn@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@PAGH@Z.c)
 *     ?_IsOurColumn@CMergedFolder@@IAEHI@Z @ 0x69B67687 (-_IsOurColumn@CMergedFolder@@IAEHI@Z.c)
 *     ?_IsSimple@CMergedFolder@@IAEHPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B676AC (-_IsSimple@CMergedFolder@@IAEHPBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMergedFldrNamespace@@H@Z @ 0x69B677F9 (-_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMerged.c)
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IAEHPBVCMergedFldrNamespace@@0@Z @ 0x69B67B93 (-_ShouldMergeNamespaces@CMergedFolder@@IAEHPBVCMergedFldrNamespace@@0@Z.c)
 */

int __thiscall CMergedFolder::_CompareSingleLevelIDs(
        CMergedFolder *this,
        unsigned int a2,
        IBindCtx_vtbl *a3,
        IBindCtx_vtbl *a4)
{
  int v5; // edx
  int v6; // ecx
  int v7; // ecx
  int v8; // eax
  int v9; // esi
  CMergedFolder *v10; // ecx
  ITEMIDLIST *v11; // ebx
  struct IShellFolder *v12; // edx
  CMergedFolder *v13; // ecx
  struct IShellFolder *v14; // ecx
  BOOL v15; // eax
  struct IShellFolder *v16; // ecx
  IBindCtx_vtbl *v17; // edx
  int v18; // ecx
  int v19; // eax
  int v20; // eax
  struct CMergedFldrNamespace *v21; // esi
  CMergedFolder *v22; // ecx
  struct IShellFolder *v23; // edx
  CMergedFolder *v24; // ecx
  struct IShellFolder *v25; // ecx
  BOOL v26; // eax
  struct IShellFolder *v27; // ecx
  int v28; // ecx
  IBindCtx_vtbl *v29; // eax
  int v30; // eax
  int v31; // esi
  unsigned int v33; // [esp+0h] [ebp-44Ch]
  unsigned int v34; // [esp+0h] [ebp-44Ch]
  unsigned int v35; // [esp+0h] [ebp-44Ch]
  unsigned int *v36; // [esp+4h] [ebp-448h]
  unsigned int *v37; // [esp+4h] [ebp-448h]
  unsigned int *v38; // [esp+4h] [ebp-448h]
  LPVOID pv; // [esp+10h] [ebp-43Ch] BYREF
  struct CMergedFldrNamespace *v40; // [esp+14h] [ebp-438h] BYREF
  struct CMergedFldrNamespace *v41; // [esp+18h] [ebp-434h] BYREF
  struct IShellFolder *v42; // [esp+1Ch] [ebp-430h] BYREF
  struct IShellFolder *v43; // [esp+20h] [ebp-42Ch] BYREF
  LPCITEMIDLIST pidl; // [esp+24h] [ebp-428h] BYREF
  struct IBindCtx v45; // [esp+28h] [ebp-424h] BYREF
  struct IBindCtx v46; // [esp+2Ch] [ebp-420h] BYREF
  WCHAR psz2[260]; // [esp+30h] [ebp-41Ch] BYREF
  WCHAR psz1[262]; // [esp+238h] [ebp-214h] BYREF

  v45.__vftable = a3;
  v46.__vftable = a4;
  if ( !CMergedFolder::_IsOurColumn(this, (unsigned __int16)a2)
    || v5 != *((_DWORD *)this + 13)
    || CMergedFolder::_GetWhichFolderColumn(this, (const struct _ITEMID_CHILD *)a3, psz1, v6) < 0
    || CMergedFolder::_GetWhichFolderColumn(this, (const struct _ITEMID_CHILD *)a4, psz2, v7) < 0
    || (v8 = StrCmpIW(psz1, psz2), (v9 = SHCompareResultFromInt(v8)) == 0) )
  {
    v9 = CMergedFolder::_NamespaceForItem(
           this,
           (const struct _ITEMID_CHILD *)a3,
           0x1000u,
           0x1000u,
           &v43,
           (struct _ITEMID_CHILD **)&pidl,
           &v41,
           0);
    if ( v9 >= 0 )
    {
      v9 = CMergedFolder::_NamespaceForItem(
             this,
             (const struct _ITEMID_CHILD *)v46.__vftable,
             0x1000u,
             0x1000u,
             &v42,
             (struct _ITEMID_CHILD **)&pv,
             &v40,
             0);
      if ( v9 < 0 )
      {
LABEL_40:
        CoTaskMemFree((LPVOID)pidl);
        return v9;
      }
      v11 = (ITEMIDLIST *)pv;
      if ( v43 == v42 )
      {
        if ( !CMergedFolder::_IsSimple(v10, (const struct _ITEMIDLIST_RELATIVE *)v45.__vftable)
          && !CMergedFolder::_IsSimple(v13, (const struct _ITEMIDLIST_RELATIVE *)v46.__vftable) )
        {
          v46.__vftable = 0;
          _GetAttributesFromFolderAndIDList(pidl, v43, v14, (IShellFolder *)0x20000000, &v46, v33, v36);
          v15 = v46.__vftable != 0;
          v46.__vftable = 0;
          v45.__vftable = (IBindCtx_vtbl *)v15;
          _GetAttributesFromFolderAndIDList(v11, v42, v16, (IShellFolder *)0x20000000, &v46, v34, v37);
          v17 = v45.__vftable;
          v18 = v46.__vftable != 0;
          if ( (*((_BYTE *)v41 + 24) & 8) != 0 )
            v17 = (IBindCtx_vtbl *)-(int)v45.__vftable;
          if ( (*((_BYTE *)v40 + 24) & 8) != 0 )
            v18 = -v18;
          v19 = SHCompareResultFromInt(v18 - (_DWORD)v17);
          v12 = v43;
          v9 = v19;
        }
        if ( v9 )
          goto LABEL_39;
        v20 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, LPARAM, LPCITEMIDLIST, LPCITEMIDLIST), struct IShellFolder *, unsigned int, LPCITEMIDLIST, ITEMIDLIST *))v12->lpVtbl->CompareIDs)(
                v12->lpVtbl->CompareIDs,
                v12,
                a2,
                pidl,
                v11);
      }
      else
      {
        v21 = v40;
        v22 = (CMergedFolder *)*((_DWORD *)v41 + 6);
        if ( (((unsigned __int8)v22 ^ *((_BYTE *)v40 + 24)) & 1) != 0 )
        {
          v9 = (unsigned __int16)(2 * ((unsigned __int8)v22 & 1) - 1);
LABEL_39:
          CoTaskMemFree(v11);
          goto LABEL_40;
        }
        if ( CMergedFolder::_IsSimple(v22, (const struct _ITEMIDLIST_RELATIVE *)v45.__vftable)
          || CMergedFolder::_IsSimple(v24, (const struct _ITEMIDLIST_RELATIVE *)v46.__vftable) )
        {
          v9 = 0;
        }
        else
        {
          v45.__vftable = 0;
          _GetAttributesFromFolderAndIDList(pidl, v43, v25, (IShellFolder *)0x20000000, &v45, v33, v36);
          v26 = v45.__vftable != 0;
          v45.__vftable = 0;
          v46.__vftable = (IBindCtx_vtbl *)v26;
          _GetAttributesFromFolderAndIDList(v11, v42, v27, (IShellFolder *)0x20000000, &v45, v35, v38);
          v28 = v45.__vftable != 0;
          v29 = v46.__vftable;
          if ( (*((_BYTE *)v41 + 24) & 8) != 0 )
            v29 = (IBindCtx_vtbl *)-(int)v46.__vftable;
          if ( (*((_BYTE *)v21 + 24) & 8) != 0 )
            v28 = -v28;
          v30 = SHCompareResultFromInt(v28 - (_DWORD)v29);
          v23 = v43;
          v9 = v30;
        }
        if ( v9
          || DisplayNameOfW(
               (CControlPanelCategoryFolder *)v23,
               (const struct _ITEMID_CHILD *)pidl,
               CPVIEW_CATEGORY,
               psz2,
               0x104u) < 0
          || DisplayNameOfW(
               (CControlPanelCategoryFolder *)v42,
               (const struct _ITEMID_CHILD *)v11,
               CPVIEW_CATEGORY,
               psz1,
               0x104u) < 0 )
        {
          goto LABEL_39;
        }
        v31 = StrCmpW(psz2, psz1);
        if ( !v31
          && DisplayNameOfW(
               (CControlPanelCategoryFolder *)v43,
               (const struct _ITEMID_CHILD *)pidl,
               (enum CPVIEW)32769,
               psz2,
               0x104u) >= 0
          && DisplayNameOfW(
               (CControlPanelCategoryFolder *)v42,
               (const struct _ITEMID_CHILD *)v11,
               (enum CPVIEW)32769,
               psz1,
               0x104u) >= 0 )
        {
          v31 = lstrcmpW(psz2, psz1);
          if ( !v31 && !CMergedFolder::_ShouldMergeNamespaces(this, v41, v40) )
            v31 = CMergedFolder::_CompareArbitraryPidls(&pidl->mkid.cb, &v11->mkid.cb);
        }
        v20 = SHCompareResultFromInt(v31);
      }
      v9 = v20;
      goto LABEL_39;
    }
  }
  return v9;
}
