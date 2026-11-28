/*
 * XREFs of ?_CreateFromStorage@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z @ 0x69C7A1B8
 * Callers:
 *     ?_CreateItem@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z @ 0x69C7A457 (-_CreateItem@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     _SHGetTargetFolderIDList@12 @ 0x698F094E (_SHGetTargetFolderIDList@12.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _SHBindToObjectWithMode@16 @ 0x69A66401 (_SHBindToObjectWithMode@16.c)
 *     _SHFileOperationEx@28 @ 0x69A66862 (_SHFileOperationEx@28.c)
 *     _StgMakeUniqueName@20 @ 0x69AEE190 (_StgMakeUniqueName@20.c)
 *     ?_FullIDListFromRelName@CNewMenu@@AAEJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C7A986 (-_FullIDListFromRelName@CNewMenu@@AAEJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetPropertiesToApply@CNewMenu@@AAEPAUIPropertyChangeArray@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_FILETIME@@@Z @ 0x69C7B32E (-_GetPropertiesToApply@CNewMenu@@AAEPAUIPropertyChangeArray@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_FILETI.c)
 *     ?_SelectAndPostProcess@CNewMenu@@AAEJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@HPAUINewObjectHandler@@@Z @ 0x69C7C222 (-_SelectAndPostProcess@CNewMenu@@AAEJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@HPAUINewObjectHandler@@.c)
 *     ?_TransferContents@CNewMenu@@AAEJPAUHWND__@@PBUNEWFILEINFO@@PAUIStream@@PAUIStorage@@PAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C7C3C0 (-_TransferContents@CNewMenu@@AAEJPAUHWND__@@PBUNEWFILEINFO@@PAUIStream@@PAUIStorage@@PAU_ITEMIDL.c)
 */

int __thiscall CNewMenu::_CreateFromStorage(
        const ITEMIDLIST **this,
        HWND a2,
        PCWSTR pszFileSpec,
        struct INewObjectHandler **a4,
        struct NEWOBJECTINFO *a5)
{
  unsigned int v6; // ecx
  int UniqueName; // edi
  struct IStorage *v8; // ecx
  const struct NEWFILEINFO *v9; // eax
  struct _ITEMIDLIST_ABSOLUTE *v10; // ebx
  CNewMenu *v11; // esi
  const struct _FILETIME *v12; // ecx
  struct IPropertyChangeArray *PropertiesToApply; // edi
  size_t v15; // [esp+14h] [ebp-7Ch]
  LPVOID pv; // [esp+34h] [ebp-5Ch] BYREF
  IStorage *pstgParent; // [esp+38h] [ebp-58h] BYREF
  LPCITEMIDLIST pidl; // [esp+3Ch] [ebp-54h] BYREF
  unsigned __int16 *v20[19]; // [esp+40h] [ebp-50h] BYREF

  pstgParent = 0;
  UniqueName = (int)SHGetTargetFolderIDList(this[10], &pv, 0);
  if ( UniqueName >= 0 )
  {
    UniqueName = SHBindToObjectWithMode((const ITEMIDLIST *)pv, __PAIR64__(&pstgParent, v6));
    CoTaskMemFree(pv);
    if ( UniqueName >= 0 )
    {
      pv = 0;
      UniqueName = StgMakeUniqueName(pstgParent, pszFileSpec, 2u, &_GUID_0000000c_0000_0000_c000_000000000046, &pv);
      if ( UniqueName < 0 )
      {
LABEL_25:
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStorage *))pstgParent->Release)(
          pstgParent->Release,
          pstgParent);
        return UniqueName;
      }
      LODWORD(v15) = 72;
      memset(v20, 0, v15);
      UniqueName = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned __int16 **, _DWORD))(*(_DWORD *)pv + 48))(
                     *(_DWORD *)(*(_DWORD *)pv + 48),
                     pv,
                     v20,
                     0);
      if ( UniqueName < 0 )
      {
LABEL_24:
        SafeRelease<IFolderFilter>((int *)&pv);
        goto LABEL_25;
      }
      UniqueName = CNewMenu::_FullIDListFromRelName((CNewMenu *)this, v20[0], (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
      if ( UniqueName < 0 )
        goto LABEL_22;
      v9 = (const struct NEWFILEINFO *)a4;
      v10 = (struct _ITEMIDLIST_ABSOLUTE *)pidl;
      if ( *a4 == (struct INewObjectHandler *)4 )
      {
        SafeRelease<IFolderFilter>((int *)&pv);
        UniqueName = ((int (__thiscall *)(HRESULT (__cdecl *)(IStorage *__hidden, const OLECHAR *), IStorage *, unsigned __int16 *))pstgParent->DestroyElement)(
                       pstgParent->DestroyElement,
                       pstgParent,
                       v20[0]);
        if ( UniqueName < 0 )
          goto LABEL_21;
        SHChangeNotify(0, 0x1000u, 0, 0);
        v9 = (const struct NEWFILEINFO *)a4;
      }
      v11 = (CNewMenu *)this;
      UniqueName = CNewMenu::_TransferContents((CNewMenu *)this, a2, v9, (IStream *)pv, v8, v10);
      if ( UniqueName >= 0 )
      {
        if ( pv )
        {
          v11 = (CNewMenu *)this;
          UniqueName = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)pv + 32))(
                         *(_DWORD *)(*(_DWORD *)pv + 32),
                         pv,
                         0);
        }
        SafeRelease<IFolderFilter>((int *)&pv);
        if ( UniqueName >= 0 && *a4 != (struct INewObjectHandler *)3 && *a4 != (struct INewObjectHandler *)4 )
        {
          PropertiesToApply = CNewMenu::_GetPropertiesToApply(v11, (LPCITEMIDLIST)v10, v12);
          if ( PropertiesToApply )
          {
            if ( SHCreateItemFromIDList((LPCITEMIDLIST)v10, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&pidl) >= 0 )
            {
              SHFileOperationEx(6u, (int)pidl, (int)PropertiesToApply, 0, 1044, a2, 0);
              (*(void (__thiscall **)(_DWORD, LPCITEMIDLIST))(*(_DWORD *)&pidl->mkid.cb + 8))(
                *(_DWORD *)(*(_DWORD *)&pidl->mkid.cb + 8),
                pidl);
            }
            ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyChangeArray *), struct IPropertyChangeArray *))PropertiesToApply->lpVtbl->Release)(
              PropertiesToApply->lpVtbl->Release,
              PropertiesToApply);
            v11 = (CNewMenu *)this;
          }
          UniqueName = CNewMenu::_SelectAndPostProcess(v11, a2, v10, (*((_DWORD *)a5 + 2) & 8) == 0, a4[8]);
        }
      }
      ((void (__thiscall *)(HRESULT (__cdecl *)(IStorage *__hidden, DWORD), IStorage *, _DWORD))pstgParent->Commit)(
        pstgParent->Commit,
        pstgParent,
        0);
LABEL_21:
      CoTaskMemFree(v10);
      if ( UniqueName >= 0 )
      {
LABEL_23:
        CoTaskMemFree(v20[0]);
        goto LABEL_24;
      }
LABEL_22:
      SafeRelease<IFolderFilter>((int *)&pv);
      ((void (__thiscall *)(HRESULT (__cdecl *)(IStorage *__hidden, const OLECHAR *), IStorage *, unsigned __int16 *))pstgParent->DestroyElement)(
        pstgParent->DestroyElement,
        pstgParent,
        v20[0]);
      goto LABEL_23;
    }
  }
  return UniqueName;
}
