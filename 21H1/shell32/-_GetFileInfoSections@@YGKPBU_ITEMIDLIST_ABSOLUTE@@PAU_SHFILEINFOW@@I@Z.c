/*
 * XREFs of ?_GetFileInfoSections@@YGKPBU_ITEMIDLIST_ABSOLUTE@@PAU_SHFILEINFOW@@I@Z @ 0x69913AAA
 * Callers:
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z @ 0x698AA523 (-GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z.c)
 *     ?Init@CGetFileOrIconInfo@@QAEJI@Z @ 0x698CCBF4 (-Init@CGetFileOrIconInfo@@QAEJI@Z.c)
 *     ?GetIcon@CGetFileOrIconInfo@@QAEJIPAHPAPAUHICON__@@@Z @ 0x698F78DF (-GetIcon@CGetFileOrIconInfo@@QAEJIPAHPAPAUHICON__@@@Z.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     _SHGetImageList@12 @ 0x69952310 (_SHGetImageList@12.c)
 *     ?_GetILIndexFromItem@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@IPAH@Z @ 0x6995ED33 (-_GetILIndexFromItem@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@IPAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __userpurge _GetFileInfoSections@<eax>(
        int a1@<edx>,
        const ITEMIDLIST *a2@<ecx>,
        unsigned int a3,
        struct _SHFILEINFOW *a4,
        unsigned int a5)
{
  bool v6; // sf
  int result; // eax
  unsigned int v8; // ebx
  int *v9; // edx
  void *v10; // ecx
  unsigned __int16 *v11; // [esp+0h] [ebp-44h]
  int *v12; // [esp+4h] [ebp-40h]
  int v13; // [esp+10h] [ebp-34h]
  void *ppvObj; // [esp+14h] [ebp-30h] BYREF
  void *v15; // [esp+18h] [ebp-2Ch] BYREF
  LPCITEMIDLIST ppidlLast; // [esp+1Ch] [ebp-28h] BYREF
  void *ppv; // [esp+20h] [ebp-24h] BYREF
  void *v18; // [esp+24h] [ebp-20h] BYREF
  void *v19; // [esp+28h] [ebp-1Ch]
  void *v20[4]; // [esp+30h] [ebp-14h] BYREF
  int v21; // [esp+40h] [ebp-4h]

  v13 = 1;
  v6 = SHBindToFolderIDListParentEx(0, a2, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) < 0;
  result = 0;
  if ( !v6 )
  {
    v8 = a3;
    if ( (a3 & 0x800) != 0 )
    {
      if ( (a3 & 0x20000) != 0 )
        result = *(_DWORD *)(a1 + 8);
      else
        result = -1;
    }
    v15 = (void *)(a3 & 0x8100);
    if ( v15 == (void *)256 )
      result |= 0x10000u;
    v9 = (int *)(a1 + 8);
    if ( result )
    {
      v10 = ppv;
      *v9 = result;
      if ( (*(int (__thiscall **)(_DWORD, void *, int, LPCITEMIDLIST *, int))(*(_DWORD *)v10 + 36))(
             *(_DWORD *)(*(_DWORD *)v10 + 36),
             v10,
             1,
             &ppidlLast,
             a1 + 8) < 0 )
        *(_DWORD *)(a1 + 8) = 0;
    }
    else
    {
      *v9 = 0;
    }
    if ( (a3 & 0x1000) != 0
      && (*(int (__thiscall **)(_DWORD, void *, _DWORD, int, LPCITEMIDLIST *, GUID *, _DWORD, void **))(*(_DWORD *)ppv + 40))(
           *(_DWORD *)(*(_DWORD *)ppv + 40),
           ppv,
           0,
           1,
           &ppidlLast,
           &_GUID_000214fa_0000_0000_c000_000000000046,
           0,
           v20) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *, _DWORD, int, int, int, void **))(*(_DWORD *)v20[0] + 12))(
        *(_DWORD *)(*(_DWORD *)v20[0] + 12),
        v20[0],
        0,
        a1 + 12,
        260,
        a1 + 4,
        &ppvObj);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v20[0] + 8))(*(_DWORD *)(*(_DWORD *)v20[0] + 8), v20[0]);
      v8 = a3;
      if ( ((unsigned __int8)ppvObj & 8) != 0 )
      {
        if ( *(_WORD *)(a1 + 12) != 42 )
          *(_DWORD *)(a1 + 4) = 0;
        *(_WORD *)(a1 + 12) = 0;
      }
    }
    if ( (v8 & 0x4100) != 0 )
    {
      if ( v15 == (void *)256 && (*(_DWORD *)(a1 + 8) & 0x10000) != 0 )
        v8 |= 0x8000u;
      v21 = 0;
      CGetFileOrIconInfo::Init(&v18, v8);
      if ( (v8 & 0x4000) != 0 )
      {
        SHGetImageList(v8 & 1, &_GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj);
        v13 = (int)ppvObj;
      }
      _GetILIndexFromItem(
        (struct IShellFolder *)((v8 & 2) != 0),
        (const struct _ITEMID_CHILD *)(a1 + 4),
        (unsigned int)v11,
        v12);
      if ( (v8 & 0x100) != 0 )
      {
        if ( !v19
          && (v8 & 0x60) != 0
          && (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppv)(
               **(_DWORD **)ppv,
               ppv,
               &_GUID_7d688a70_c613_11d0_999b_00c04fd655e1,
               &v15) >= 0 )
        {
          v20[0] = 0;
          if ( (*(int (__thiscall **)(_DWORD, void *, LPCITEMIDLIST, void **))(*(_DWORD *)v15 + 12))(
                 *(_DWORD *)(*(_DWORD *)v15 + 12),
                 v15,
                 ppidlLast,
                 v20) >= 0
            && (int)v20[0] > 0 )
          {
            v19 = v20[0];
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
        }
        CGetFileOrIconInfo::GetIcon((CGetFileOrIconInfo *)&v18, v8, (int *)(a1 + 4), (HICON *)a1);
      }
      v21 = 1;
      SafeRelease<IBrowserProgressSessionProvider>((int *)&v18);
      v21 = -1;
    }
    if ( (v8 & 0x200) != 0 )
      DisplayNameOfW((CControlPanelCategoryFolder *)ppv, ppidlLast, 0, (LPWSTR)(a1 + 12), 0x104u);
    if ( (v8 & 0x400) != 0
      && (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppv)(
           **(_DWORD **)ppv,
           ppv,
           &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
           &v15) >= 0 )
    {
      GetStringProperty(
        (const struct _ITEMID_CHILD *)ppidlLast,
        (CControlPanelCategoryFolder *)v15,
        (struct _tagpropertykey *)&PKEY_ItemTypeText,
        (PWSTR)(a1 + 532),
        0x50u,
        v11,
        (unsigned int)v12);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    return v13;
  }
  return result;
}
