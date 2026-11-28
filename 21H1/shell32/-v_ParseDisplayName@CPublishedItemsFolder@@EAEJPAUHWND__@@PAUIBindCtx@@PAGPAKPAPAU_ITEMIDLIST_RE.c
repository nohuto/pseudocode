/*
 * XREFs of ?v_ParseDisplayName@CPublishedItemsFolder@@EAEJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B4D090
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?NextSegment@@YGJPAPBGPAGIH@Z @ 0x6995F740 (-NextSegment@@YGJPAPBGPAGIH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?BindCtx_ContainsObject@@YGHPAUIBindCtx@@PBG@Z @ 0x69AAEFD8 (-BindCtx_ContainsObject@@YGHPAUIBindCtx@@PBG@Z.c)
 *     ?BindCtx_GetFolderEnumMode@@YG?AW4FOLDER_ENUM_MODE@@PAUIBindCtx@@@Z @ 0x69B48C2D (-BindCtx_GetFolderEnumMode@@YG-AW4FOLDER_ENUM_MODE@@PAUIBindCtx@@@Z.c)
 *     ?CreateItemFromData@CPublishedItemsFolder@@QAEJPAUIPublishedItemDescription@@W4FOLDER_ENUM_MODE@@PAPAU_ITEMID_CHILD@@@Z @ 0x69B48E34 (-CreateItemFromData@CPublishedItemsFolder@@QAEJPAUIPublishedItemDescription@@W4FOLDER_ENUM_MODE@.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69B49812 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SGJPBU_ITEMIDLIST_RELATI.c)
 *     ?GetUserFilesDescription@CPublishedItemsFolder@@QAEJABU_GUID@@PAPAX@Z @ 0x69B49FF8 (-GetUserFilesDescription@CPublishedItemsFolder@@QAEJABU_GUID@@PAPAX@Z.c)
 *     ?SHGetOriginalItemFromBindCtx@@YGJPAUIBindCtx@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAPAUIShellFolder@@PAPAU_ITEMID_CHILD@@@Z @ 0x69B4AC1C (-SHGetOriginalItemFromBindCtx@@YGJPAUIBindCtx@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAPAUIShellFolder@@PAP.c)
 *     ?_CreateItemId@CPublishedItemsFolder@@AAEJPAUIPropertyStore@@W4FOLDER_ENUM_MODE@@PAPAU_ITEMID_CHILD@@@Z @ 0x69B4B06F (-_CreateItemId@CPublishedItemsFolder@@AAEJPAUIPropertyStore@@W4FOLDER_ENUM_MODE@@PAPAU_ITEMID_CH.c)
 *     ?_OnBindToObject@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69C4122E (-_OnBindToObject@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx.c)
 *     ?_OnGetAttributesOf@CLibrariesFolderBase@@AAEJPAUIShellFolder@@IPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69C41800 (-_OnGetAttributesOf@CLibrariesFolderBase@@AAEJPAUIShellFolder@@IPBQBU_ITEMID_CHILD@@PAK@Z.c)
 */

int __thiscall CPublishedItemsFolder::v_ParseDisplayName(
        CPublishedItemsFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  int PropertyStorageFromIDList; // edi
  struct IBindCtx *v8; // ecx
  enum FOLDER_ENUM_MODE FolderEnumMode; // eax
  unsigned __int16 **v10; // esi
  char *v11; // edx
  struct IUnknown *v12; // esi
  enum FOLDER_ENUM_MODE v13; // eax
  struct _ITEMIDLIST_RELATIVE *v14; // eax
  struct IShellFolder **v16; // [esp+0h] [ebp-4Ch]
  const struct _ITEMIDLIST_RELATIVE *v17; // [esp+0h] [ebp-4Ch]
  struct _ITEMID_CHILD **v18; // [esp+4h] [ebp-48h]
  struct _ITEMIDLIST_ABSOLUTE **v19; // [esp+4h] [ebp-48h]
  void *v21; // [esp+24h] [ebp-28h] BYREF
  LPCWSTR pszStr1; // [esp+28h] [ebp-24h] BYREF
  struct IPublishedItemDescription *v23; // [esp+2Ch] [ebp-20h] BYREF
  LPVOID v24; // [esp+30h] [ebp-1Ch] BYREF
  void *v25; // [esp+34h] [ebp-18h] BYREF
  LPCWSTR pszStr2; // [esp+38h] [ebp-14h] BYREF
  LPVOID pv; // [esp+3Ch] [ebp-10h] BYREF
  struct _ITEMID_CHILD *v28; // [esp+40h] [ebp-Ch] BYREF
  unsigned __int16 **v29; // [esp+44h] [ebp-8h] BYREF

  v29 = (unsigned __int16 **)a4;
  if ( a6 )
    *a6 = 0;
  PropertyStorageFromIDList = -2147467259;
  if ( a6 )
  {
    if ( BindCtx_ContainsObject((int)a3, (int)L"ParseOriginalItem") )
    {
      PropertyStorageFromIDList = SHGetOriginalItemFromBindCtx(
                                    (int)a3,
                                    v8,
                                    (struct _ITEMIDLIST_ABSOLUTE **)&pv,
                                    v16,
                                    v18);
      if ( PropertyStorageFromIDList >= 0 )
      {
        PropertyStorageFromIDList = CItemIDFactory<PUBITEMID,427165698>::GetPropertyStorageFromIDList(
                                      (int)&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                      (int)pv,
                                      (int)a3,
                                      &pszStr2);
        if ( PropertyStorageFromIDList >= 0 )
        {
          FolderEnumMode = BindCtx_GetFolderEnumMode((int)a3, a3);
          PropertyStorageFromIDList = CPublishedItemsFolder::_CreateItemId(
                                        (CPublishedItemsFolder *)((char *)this - 24),
                                        (struct IPropertyStore *)pszStr2,
                                        FolderEnumMode,
                                        (struct _ITEMID_CHILD **)&v29);
          if ( PropertyStorageFromIDList >= 0 )
            *a6 = (struct _ITEMIDLIST_RELATIVE *)v29;
          (*(void (__thiscall **)(_DWORD, LPCWSTR))(*(_DWORD *)pszStr2 + 8))(
            *(_DWORD *)(*(_DWORD *)pszStr2 + 8),
            pszStr2);
        }
        CoTaskMemFree(pv);
      }
    }
    else
    {
      v10 = v29;
      v29 = (unsigned __int16 **)(wcslen((const unsigned __int16 *)v29) + 1);
      PropertyStorageFromIDList = _AllocStringWorker<CTLocalAllocPolicy>(0, (unsigned int)v29, 1, &pszStr2);
      if ( PropertyStorageFromIDList >= 0 )
      {
        pv = v10;
        PropertyStorageFromIDList = NextSegment(
                                      (char *)pszStr2,
                                      (PCWSTR *)&pv,
                                      0,
                                      (const unsigned __int16 **)v29,
                                      0,
                                      (unsigned int)v16,
                                      (int)v18);
        if ( PropertyStorageFromIDList >= 0 )
        {
          PropertyStorageFromIDList = CPublishedItemsFolder::GetUserFilesDescription(
                                        (CPublishedItemsFolder *)((char *)this - 24),
                                        (const struct _GUID *)&v29,
                                        (void **)&v29);
          if ( PropertyStorageFromIDList >= 0 )
          {
            v11 = 0;
            PropertyStorageFromIDList = -2147467259;
            v28 = 0;
            v24 = 0;
            v25 = 0;
            do
            {
              if ( (*((int (__thiscall **)(_DWORD, unsigned __int16 **, char *, GUID *, struct IPublishedItemDescription **))*v29
                    + 10))(
                     *((_DWORD *)*v29 + 10),
                     v29,
                     v11,
                     &_GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
                     &v23) < 0 )
                break;
              if ( (*(int (__thiscall **)(_DWORD, struct IPublishedItemDescription *, GUID *, void **))(*(_DWORD *)v23 + 20))(
                     *(_DWORD *)(*(_DWORD *)v23 + 20),
                     v23,
                     &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &v21) >= 0 )
              {
                v12 = *(struct IUnknown **)(*(_DWORD *)v21 + 20);
                if ( ((int (__thiscall *)(struct IUnknown *, void *, int, LPCWSTR *))v12)(
                       v12,
                       v21,
                       -2147385343,
                       &pszStr1) >= 0 )
                {
                  if ( !StrCmpICW(pszStr1, pszStr2) )
                  {
                    v24 = (LPVOID)1;
                    v13 = BindCtx_GetFolderEnumMode((int)a3, v12);
                    PropertyStorageFromIDList = CPublishedItemsFolder::CreateItemFromData(
                                                  (CPublishedItemsFolder *)((char *)this - 24),
                                                  v23,
                                                  v13,
                                                  &v28);
                  }
                  CoTaskMemFree((LPVOID)pszStr1);
                }
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
              }
              (*(void (__thiscall **)(_DWORD, struct IPublishedItemDescription *))(*(_DWORD *)v23 + 8))(
                *(_DWORD *)(*(_DWORD *)v23 + 8),
                v23);
              v11 = (char *)v25 + 1;
              v25 = (char *)v25 + 1;
            }
            while ( !v24 );
            if ( PropertyStorageFromIDList >= 0 )
            {
              if ( pv )
              {
                PropertyStorageFromIDList = CLibrariesFolderBase::_OnBindToObject(
                                              this,
                                              0,
                                              v28,
                                              0,
                                              &_GUID_000214e6_0000_0000_c000_000000000046,
                                              &v25);
                if ( PropertyStorageFromIDList >= 0 )
                {
                  PropertyStorageFromIDList = (*(int (__thiscall **)(_DWORD, void *, HWND, struct IBindCtx *, LPVOID, _DWORD, LPVOID *, unsigned int *))(*(_DWORD *)v25 + 12))(
                                                *(_DWORD *)(*(_DWORD *)v25 + 12),
                                                v25,
                                                a2,
                                                a3,
                                                pv,
                                                0,
                                                &v24,
                                                a7);
                  if ( PropertyStorageFromIDList >= 0 )
                  {
                    PropertyStorageFromIDList = SHILCombine(
                                                  (const ITEMIDLIST *)v24,
                                                  (const ITEMIDLIST *)v28,
                                                  (const struct _ITEMIDLIST_ABSOLUTE *)a6,
                                                  v17,
                                                  v19);
                    CoTaskMemFree(v24);
                  }
                  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v25 + 8))(*(_DWORD *)(*(_DWORD *)v25 + 8), v25);
                }
              }
              else
              {
                if ( a7 )
                  CLibrariesFolderBase::_OnGetAttributesOf(this, 0, (void *)1, &v28, a7);
                v14 = v28;
                v28 = 0;
                *a6 = v14;
              }
              CoTaskMemFree(v28);
            }
            (*((void (__thiscall **)(_DWORD, unsigned __int16 **))*v29 + 2))(*((_DWORD *)*v29 + 2), v29);
          }
        }
        LocalFree((HLOCAL)pszStr2);
      }
    }
  }
  return PropertyStorageFromIDList;
}
