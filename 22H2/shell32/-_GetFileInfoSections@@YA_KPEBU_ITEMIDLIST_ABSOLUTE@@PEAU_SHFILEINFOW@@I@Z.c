/*
 * XREFs of ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z @ 0x180107C38
 * Callers:
 *     SHGetFileInfoW @ 0x180083DBC (SHGetFileInfoW.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHBindToFolderIDListParentEx @ 0x1800523E0 (SHBindToFolderIDListParentEx.c)
 *     SHGetImageList @ 0x1800626D0 (SHGetImageList.c)
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1800D9B94 (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?GetIcon@CGetFileOrIconInfo@@QEAAJIPEAHPEAPEAUHICON__@@@Z @ 0x1800E13EC (-GetIcon@CGetFileOrIconInfo@@QEAAJIPEAHPEAPEAUHICON__@@@Z.c)
 *     ?Init@CGetFileOrIconInfo@@QEAAJI@Z @ 0x1800E1470 (-Init@CGetFileOrIconInfo@@QEAAJI@Z.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x1800EDE54 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     DisplayNameOfW @ 0x180107DA0 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _GetFileInfoSections(LPCITEMIDLIST pidl, HICON *a2, int a3)
{
  __int64 v5; // r15
  int v6; // eax
  int v7; // esi
  int v8; // ecx
  int *v9; // rdx
  HICON *v11; // r14
  int v12; // ecx
  void *ppvObj; // [rsp+40h] [rbp-40h] BYREF
  IShellFolder *psfParent; // [rsp+48h] [rbp-38h] BYREF
  LPCITEMIDLIST pidla; // [rsp+50h] [rbp-30h] BYREF
  int v16; // [rsp+58h] [rbp-28h] BYREF
  void *v17; // [rsp+60h] [rbp-20h] BYREF
  int v18; // [rsp+68h] [rbp-18h]

  v5 = 1LL;
  if ( SHBindToFolderIDListParentEx(
         0LL,
         pidl,
         0LL,
         &GUID_000214e6_0000_0000_c000_000000000046,
         (void **)&psfParent,
         &pidla) < 0 )
    return 0LL;
  v6 = 0;
  if ( (a3 & 0x800) != 0 )
  {
    if ( (a3 & 0x20000) != 0 )
      v6 = *((_DWORD *)a2 + 3);
    else
      v6 = -1;
  }
  v7 = a3 & 0x8100;
  v8 = v6 | 0x10000;
  if ( v7 != 256 )
    v8 = v6;
  v9 = (int *)a2 + 3;
  if ( v8 )
  {
    *v9 = v8;
    if ( ((int (__fastcall *)(IShellFolder *, __int64, LPCITEMIDLIST *, char *))psfParent->lpVtbl->GetAttributesOf)(
           psfParent,
           1LL,
           &pidla,
           (char *)a2 + 12) < 0 )
      *((_DWORD *)a2 + 3) = 0;
  }
  else
  {
    *v9 = 0;
  }
  if ( (a3 & 0x1000) != 0
    && ((int (__fastcall *)(IShellFolder *, _QWORD, __int64, LPCITEMIDLIST *, GUID *, _QWORD, void **))psfParent->lpVtbl->GetUIObjectOf)(
         psfParent,
         0LL,
         1LL,
         &pidla,
         &GUID_000214fa_0000_0000_c000_000000000046,
         0LL,
         &ppvObj) >= 0 )
  {
    v11 = a2 + 2;
    (*(void (__fastcall **)(void *, _QWORD, HICON *, __int64, HICON *, int *))(*(_QWORD *)ppvObj + 24LL))(
      ppvObj,
      0LL,
      a2 + 2,
      260LL,
      a2 + 1,
      &v16);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObj + 16LL))(ppvObj);
    if ( (v16 & 8) != 0 )
    {
      if ( *(_WORD *)v11 != 42 )
        *((_DWORD *)a2 + 2) = 0;
      *(_WORD *)v11 = 0;
    }
  }
  if ( (a3 & 0x4100) != 0 )
  {
    if ( v7 == 256 && (*((_DWORD *)a2 + 3) & 0x10000) != 0 )
      a3 |= 0x8000u;
    CGetFileOrIconInfo::Init(&v17, a3);
    if ( (a3 & 0x4000) != 0 )
    {
      SHGetImageList(a3 & 1, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj);
      v5 = (__int64)ppvObj;
    }
    _GetILIndexFromItem(psfParent, pidla, (a3 & 2) != 0, (int *)a2 + 2);
    if ( (a3 & 0x100) != 0 )
    {
      if ( !v18
        && (a3 & 0x60) != 0
        && ((__int64 (__fastcall *)(IShellFolder *, GUID *, void **))psfParent->lpVtbl->QueryInterface)(
             psfParent,
             &GUID_7d688a70_c613_11d0_999b_00c04fd655e1,
             &ppvObj) >= 0 )
      {
        v16 = 0;
        if ( (*(int (__fastcall **)(void *, LPCITEMIDLIST, int *))(*(_QWORD *)ppvObj + 24LL))(ppvObj, pidla, &v16) >= 0 )
        {
          v12 = v18;
          if ( v16 > 0 )
            v12 = v16;
          v18 = v12;
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObj + 16LL))(ppvObj);
      }
      CGetFileOrIconInfo::GetIcon((CGetFileOrIconInfo *)&v17, a3, (unsigned int *)a2 + 2, a2);
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&v17);
  }
  if ( (a3 & 0x200) != 0 )
    DisplayNameOfW(psfParent, pidla, 0LL, a2 + 2, 260);
  if ( (a3 & 0x400) != 0
    && ((__int64 (__fastcall *)(IShellFolder *, GUID *, void **))psfParent->lpVtbl->QueryInterface)(
         psfParent,
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &ppvObj) >= 0 )
  {
    GetStringProperty(
      (struct IShellFolder2 *)ppvObj,
      (const struct _ITEMID_CHILD *)pidla,
      &PKEY_ItemTypeText,
      (unsigned __int16 *)a2 + 268,
      0x50u);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObj + 16LL))(ppvObj);
  }
  ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
  return v5;
}
