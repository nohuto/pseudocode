/*
 * XREFs of ?_OnCreateNameSpace@CBrowseForFolder@@AAEHPAUHWND__@@PAUtagRECT@@@Z @ 0x69ABD77A
 * Callers:
 *     ?_OnInitDialog@CBrowseForFolder@@AAEJPAUHWND__@@@Z @ 0x69ABDA58 (-_OnInitDialog@CBrowseForFolder@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69986587 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QAEX.c)
 *     ?TranslateCloneOrDefault@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAU1@@Z @ 0x69ABC43C (-TranslateCloneOrDefault@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAU1@@Z.c)
 *     ?_OnTreeSelectChange@CBrowseForFolder@@AAEJK@Z @ 0x69ABE507 (-_OnTreeSelectChange@CBrowseForFolder@@AAEJK@Z.c)
 */

BOOL __thiscall CBrowseForFolder::_OnCreateNameSpace(LPVOID *this, HWND a2, struct tagRECT *a3)
{
  _DWORD *v4; // esi
  struct IBindCtx **Instance; // edi
  int v6; // ecx
  int (__thiscall *v7)(_DWORD, LPVOID, void *, LPCITEMIDLIST, int); // ecx
  LPVOID v8; // ecx
  unsigned int v9; // ebx
  void (__thiscall *v10)(_DWORD, LPVOID, IUnknown *, int, int); // ecx
  const struct _GUID *v12; // [esp+0h] [ebp-28h]
  struct _ITEMIDLIST_ABSOLUTE **v13; // [esp+4h] [ebp-24h]
  void *v15; // [esp+10h] [ebp-18h] BYREF
  void *v16; // [esp+14h] [ebp-14h] BYREF
  LPCITEMIDLIST pidl; // [esp+18h] [ebp-10h] BYREF
  void *ppv; // [esp+1Ch] [ebp-Ch] BYREF
  IUnknown *ppunk; // [esp+20h] [ebp-8h] BYREF

  ppv = a2;
  v4 = this + 4;
  pidl = (LPCITEMIDLIST)a3;
  ppunk = (IUnknown *)(this + 4);
  Instance = (struct IBindCtx **)CoCreateInstance(
                                   &CLSID_NamespaceTreeControl,
                                   0,
                                   1u,
                                   &_GUID_028212a3_b627_47e9_8856_c14265554e4f,
                                   this + 4);
  if ( (int)Instance >= 0 )
  {
    if ( (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))*v4)(
           **(_DWORD **)*v4,
           *v4,
           &_GUID_c0a651f5_b48b_11d2_b5ed_006097c686f6,
           &v16) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)v16 + 12))(
        *(_DWORD *)(*(_DWORD *)v16 + 12),
        v16,
        this);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
    }
    if ( (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, void **))this[4])(
           **(_DWORD **)this[4],
           this[4],
           &_GUID_536e14ed_11f6_02db_49b8_63d48565d0ce,
           &v15) >= 0 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
        1u,
        0,
        v6);
      (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v15 + 12))(*(_DWORD *)(*(_DWORD *)v15 + 12), v15, 17);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
    }
    v7 = *(int (__thiscall **)(_DWORD, LPVOID, void *, LPCITEMIDLIST, int))(*(_DWORD *)this[4] + 12);
    Instance = (struct IBindCtx **)v7(v7, this[4], ppv, pidl, 268599461);
    if ( (int)Instance >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, LPVOID, LPVOID *, char *))(*(_DWORD *)this[4] + 16))(
        *(_DWORD *)(*(_DWORD *)this[4] + 16),
        this[4],
        this,
        (char *)this + 52);
      v8 = this[11];
      v9 = (*((_DWORD *)v8 + 5) & 0x2000 | 0x1000u) >> 7;
      if ( (*((_DWORD *)v8 + 5) & 0x4000) != 0 )
        v9 |= 0x40u;
      if ( *((_DWORD *)v8 + 14) )
        v9 |= 0x80u;
      Instance = (struct IBindCtx **)TranslateCloneOrDefault(
                                       &FOLDERID_Desktop,
                                       *((ITEMIDLIST **)v8 + 1),
                                       Instance,
                                       (LPITEMIDLIST *)&pidl,
                                       v12,
                                       v13);
      if ( (int)Instance >= 0 )
      {
        Instance = (struct IBindCtx **)SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
        if ( (int)Instance >= 0 )
        {
          Instance = (struct IBindCtx **)(*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, void *, unsigned int, int, _DWORD))ppunk->QueryInterface
                                          + 6))(
                                           *((_DWORD *)ppunk->QueryInterface + 6),
                                           ppunk->__vftable,
                                           ppv,
                                           v9,
                                           2,
                                           0);
          if ( (int)Instance >= 0 )
          {
            ppunk = 0;
            if ( *((_DWORD *)this[11] + 1) )
              IUnknown_Set(&ppunk, (IUnknown *)ppv);
            else
              SHGetKnownFolderItem(
                &FOLDERID_UsersFiles,
                KF_FLAG_DEFAULT,
                0,
                &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (void **)&ppunk);
            if ( ppunk )
            {
              v10 = *(void (__thiscall **)(_DWORD, LPVOID, IUnknown *, int, int))(*(_DWORD *)this[4] + 44);
              v10(v10, this[4], ppunk, 1, 1);
              ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))ppunk->Release)(
                ppunk->Release,
                ppunk);
            }
            CBrowseForFolder::_OnTreeSelectChange((CBrowseForFolder *)this, 2u);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        }
        CoTaskMemFree((LPVOID)pidl);
      }
    }
  }
  return (int)Instance >= 0;
}
