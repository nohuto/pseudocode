/*
 * XREFs of ?_AddToRecentDocs@CDefView@@AAEJPBU_ITEMID_CHILD@@@Z @ 0x69A47ED4
 * Callers:
 *     ?OnEndLabelEdit@CDefView@@UAGJPAUIItem@@PBGW4RenameOperationStatus@@@Z @ 0x69A430E0 (-OnEndLabelEdit@CDefView@@UAGJPAUIItem@@PBGW4RenameOperationStatus@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IShellItem_IsFolder@@YGHPAUIShellItem@@@Z @ 0x6990BF35 (-IShellItem_IsFolder@@YGHPAUIShellItem@@@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__thiscall CDefView::_AddToRecentDocs(const ITEMIDLIST **this, const ITEMIDLIST *a2)
{
  void *v2; // eax
  void *v3; // esi
  ITEMIDLIST *v4; // edi
  void *v5; // eax
  const ITEMIDLIST *v6; // esi
  int (__thiscall *v7)(_DWORD, const ITEMIDLIST *, int, _DWORD, GUID *, void **); // ebx
  void *v8; // esi
  int (__thiscall *v9)(_DWORD, void *, _DWORD, GUID *, void **); // ebx
  void *v10; // eax
  void *v11; // esi
  int (__thiscall *v12)(_DWORD, void *, int *, GUID *, void **); // ebx
  const ITEMIDLIST *v13; // eax
  void *v14; // eax
  const struct _ITEMIDLIST_RELATIVE *v16; // [esp+0h] [ebp-3Ch]
  unsigned int v17; // [esp+0h] [ebp-3Ch]
  struct _ITEMIDLIST_ABSOLUTE **v18; // [esp+4h] [ebp-38h]
  const char *v19; // [esp+4h] [ebp-38h]
  int v20; // [esp+8h] [ebp-34h]
  unsigned int v21; // [esp+10h] [ebp-2Ch] BYREF
  void *v22; // [esp+14h] [ebp-28h] BYREF
  void *v23; // [esp+18h] [ebp-24h] BYREF
  void *v24; // [esp+1Ch] [ebp-20h] BYREF
  LPCITEMIDLIST pidl; // [esp+20h] [ebp-1Ch] BYREF
  void *v26; // [esp+24h] [ebp-18h] BYREF
  void *ppv[4]; // [esp+28h] [ebp-14h] BYREF
  int v28; // [esp+38h] [ebp-4h]

  ppv[0] = this;
  if ( !*((_BYTE *)this + 928) )
    return 0;
  *((_BYTE *)this + 928) = 0;
  pidl = 0;
  v28 = 0;
  if ( a2 )
  {
    v2 = (void *)SHILCombine(a2, this[102], (const struct _ITEMIDLIST_ABSOLUTE *)&pidl, v16, v18);
    v3 = v2;
    if ( (int)v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\defview.cpp", v2, v17, v19, v20);
LABEL_25:
      v28 = 6;
      CoTaskMemFree((LPVOID)pidl);
      return v3;
    }
    ppv[0] = 0;
    LOBYTE(v28) = 1;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
    v4 = (ITEMIDLIST *)pidl;
    v5 = (void *)SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
    v3 = v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\defview.cpp", v5, v17, v19, v20);
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
      goto LABEL_25;
    }
    if ( IShellItem_IsFolder(ppv[0]) )
      STORAGE_AddNewFolderToFrequentPlaces(v4, L"Microsoft.Windows.Explorer");
    else
      STORAGE_SHAddToRecentDocsEx(1, v4, 4);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
    goto LABEL_31;
  }
  v26 = 0;
  LOBYTE(v28) = 2;
  v6 = this[195];
  v7 = *(int (__thiscall **)(_DWORD, const ITEMIDLIST *, int, _DWORD, GUID *, void **))(*(_DWORD *)&v6->mkid.cb + 120);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v26);
  v4 = 0;
  v3 = (void *)v7(v7, v6, 1, 0, &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v26);
  if ( (int)v3 < 0
    || (v3 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v26 + 12))(
                       *(_DWORD *)(*(_DWORD *)v26 + 12),
                       v26,
                       &v21),
        (int)v3 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\defview.cpp",
      v3,
      (unsigned int)v16,
      (const char *)v18,
      v20);
LABEL_24:
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v26);
    goto LABEL_25;
  }
  if ( v21 == 1 )
  {
    v22 = 0;
    LOBYTE(v28) = 3;
    v8 = v26;
    v9 = *(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, void **))(*(_DWORD *)v26 + 16);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v22);
    v10 = (void *)v9(v9, v8, 0, &_GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, &v22);
    v3 = v10;
    if ( (int)v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\defview.cpp",
        v10,
        (unsigned int)v16,
        (const char *)v18,
        v20);
LABEL_23:
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v22);
      goto LABEL_24;
    }
    v23 = 0;
    LOBYTE(v28) = 4;
    v11 = v22;
    v12 = *(int (__thiscall **)(_DWORD, void *, int *, GUID *, void **))(*(_DWORD *)v22 + 36);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v23);
    v3 = (void *)v12(v12, v11, dword_698477A8, &_GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b, &v23);
    if ( (int)v3 < 0
      || (v13 = (const ITEMIDLIST *)(*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v23 + 12))(
                                      *(_DWORD *)(*(_DWORD *)v23 + 12),
                                      v23),
          v3 = (void *)SHILCombine(
                         v13,
                         *((const ITEMIDLIST **)ppv[0] + 102),
                         (const struct _ITEMIDLIST_ABSOLUTE *)&pidl,
                         v16,
                         v18),
          (int)v3 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\defview.cpp",
        v3,
        (unsigned int)v16,
        (const char *)v18,
        v20);
LABEL_22:
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v23);
      goto LABEL_23;
    }
    v24 = 0;
    LOBYTE(v28) = 5;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v24);
    v4 = (ITEMIDLIST *)pidl;
    v14 = (void *)SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v24);
    v3 = v14;
    if ( (int)v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\defview.cpp",
        v14,
        (unsigned int)v16,
        (const char *)v18,
        v20);
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v24);
      goto LABEL_22;
    }
    if ( IShellItem_IsFolder(v24) )
      STORAGE_AddNewFolderToFrequentPlaces(v4, L"Microsoft.Windows.Explorer");
    else
      STORAGE_SHAddToRecentDocsEx(1, v4, 4);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v24);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v23);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v22);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v26);
LABEL_31:
  v28 = 7;
  CoTaskMemFree(v4);
  return 0;
}
