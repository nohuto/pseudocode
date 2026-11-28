/*
 * XREFs of SHOpenPropSheetW @ 0x1802D96F0
 * Callers:
 *     ?ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z @ 0x1802D90B8 (-ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x1803977DC (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     SHGetAssocKeysForIDList @ 0x18001E7C8 (SHGetAssocKeysForIDList.c)
 *     ?SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z @ 0x18002382C (-SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18004EE54 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     SHRestricted @ 0x18007B440 (SHRestricted.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800AE6A0 (DSA_InsertItem.c)
 *     DSA_Destroy @ 0x1800B1D70 (DSA_Destroy.c)
 *     DSA_Create @ 0x1800B1E10 (DSA_Create.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800BE45C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x1800C9250 (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x1801FBD64 (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x1801FBE54 (-Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z.c)
 *     ?DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@Z @ 0x1802D8F74 (-DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@.c)
 *     ?_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z @ 0x1802D93F0 (-_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z.c)
 *     ?_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x1802D9500 (-_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@.c)
 *     DestroyPropsheetPageArray @ 0x18057C2B0 (DestroyPropsheetPageArray.c)
 *     PropertySheetW @ 0x18057C9B8 (PropertySheetW.c)
 */

BOOL __stdcall SHOpenPropSheetW(
        LPCWSTR pszCaption,
        HKEY ahkeys[],
        UINT ckeys,
        const CLSID *pclsidDefault,
        IDataObject *pdtobj,
        IShellBrowser *psb,
        LPCWSTR pStartPage)
{
  struct IDataObject *v7; // r15
  unsigned int v8; // r14d
  LPCWSTR v9; // r12
  const struct _ITEMIDLIST_ABSOLUTE *v13; // rax
  BOOL v14; // esi
  struct _DSA *v15; // rax
  DWORD *v16; // rdi
  __int64 v17; // rcx
  unsigned int v18; // r15d
  HKEY *__attribute__((__org_arrdim(0,0))) v19; // r12
  HKEY v20; // rcx
  __int64 v21; // rdx
  DWORD v22; // ebx
  DWORD v23; // esi
  __int64 v24; // rax
  int v25; // r12d
  int v26; // r14d
  int v27; // ebx
  _QWORD *ItemPtr; // rax
  __int64 v29; // rcx
  HKEY v30; // rdx
  int appended; // eax
  UINT nStartPage; // ecx
  BOOL v33; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v36; // [rsp+34h] [rbp-CCh]
  UINT v37; // [rsp+38h] [rbp-C8h]
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  RESTRICTIONS pvData; // [rsp+48h] [rbp-B8h] BYREF
  BOOL v40; // [rsp+4Ch] [rbp-B4h]
  HKEY hkey; // [rsp+50h] [rbp-B0h] BYREF
  HKEY *__attribute__((__org_arrdim(0,0))) v42; // [rsp+58h] [rbp-A8h]
  HWND hWnd; // [rsp+60h] [rbp-A0h] BYREF
  LPCWSTR v44; // [rsp+68h] [rbp-98h]
  struct IDataObject *v45; // [rsp+70h] [rbp-90h]
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  PROPSHEETHEADERW_V2 v47; // [rsp+80h] [rbp-80h] BYREF
  __int64 pitem; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v49; // [rsp+E8h] [rbp-18h]
  struct tagPOINT v50; // [rsp+F0h] [rbp-10h] BYREF
  GUID v51; // [rsp+F8h] [rbp-8h] BYREF
  HKEY v52[64]; // [rsp+110h] [rbp+10h] BYREF
  char v53; // [rsp+310h] [rbp+210h] BYREF
  WCHAR Name[64]; // [rsp+410h] [rbp+310h] BYREF
  unsigned __int16 v55[40]; // [rsp+490h] [rbp+390h] BYREF
  unsigned __int16 v56[128]; // [rsp+4E0h] [rbp+3E0h] BYREF

  v7 = pdtobj;
  v8 = ckeys;
  v9 = pStartPage;
  v37 = ckeys;
  v45 = pdtobj;
  v44 = pStartPage;
  Stub_GetPosition(pdtobj, 0LL, &v50);
  DataObj_GetIDList(pdtobj, DOGIF_DEFAULT, (LPITEMIDLIST *)&pv);
  if ( !pszCaption )
  {
    _GetCaption(pdtobj, v56);
    pszCaption = v56;
  }
  memset_0(v52, 0, sizeof(v52));
  v13 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
  if ( !ahkeys && pv )
  {
    v8 = SHGetAssocKeysForIDList((const ITEMIDLIST *)pv, v52);
    v37 = v8;
    v13 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
    ahkeys = v52;
  }
  v14 = 1;
  if ( (unsigned int)Stub_EnsureUniqueStubWithParent((HWND)&hWnd, v13, 1, v50, &hWnd) )
  {
    v14 = 0;
    v40 = 0;
    memset_0(&v47, 0, sizeof(v47));
    v47.hwndParent = hWnd;
    v47.hInstance = g_hinst;
    v47.ppsp = (LPCPROPSHEETPAGEW)&v53;
    v47.dwSize = 96;
    v47.dwFlags = 33554433;
    v47.pszCaption = pszCaption;
    if ( pStartPage )
    {
      v47.dwFlags = 33554497;
      v47.pStartPage = pStartPage;
    }
    v15 = g_pfn_DSA_Create(16, 4);
    v16 = (DWORD *)v15;
    if ( v15 )
    {
      if ( pclsidDefault )
      {
        v17 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&pclsidDefault->Data1;
        if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&pclsidDefault->Data1 )
          v17 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)pclsidDefault->Data4;
        if ( v17 )
          DCA_InsertItem(v15, 0x7FFFFFFF, pclsidDefault);
      }
      v18 = 0;
      if ( v8 )
      {
        v19 = ahkeys;
        v42 = ahkeys;
        do
        {
          v20 = *v19;
          if ( *v19 )
          {
            v21 = 0LL;
            if ( v18 )
            {
              while ( ahkeys[v21] != v20 )
              {
                v21 = (unsigned int)(v21 + 1);
                if ( (unsigned int)v21 >= v18 )
                  goto LABEL_21;
              }
            }
            else
            {
LABEL_21:
              if ( !RegOpenKeyExW(v20, L"shellex\\PropertySheetHandlers", 0, 0x20019u, &hKey) )
              {
                pcbData = *v16;
                v51 = GUID_NULL;
                if ( SHRegGetStringEx(hKey, 0LL, 0LL, 2u, v55, 0x27u) >= 0 )
                  GUIDFromStringW(v55, &v51);
                v22 = 0;
                v36 = 0;
                if ( !RegEnumKeyW(hKey, 0, Name, 0x40u) )
                {
                  v23 = pcbData;
                  do
                  {
                    if ( !RegOpenKeyExW(hKey, Name, 0, 0x20019u, &hkey) )
                    {
                      pcbData = 4;
                      if ( SHGetValueW(hkey, 0LL, L"SuppressionPolicy", 0LL, &pvData, &pcbData) || !SHRestricted(pvData) )
                      {
                        if ( (unsigned int)GUIDFromStringW(Name, &pitem)
                          || (pcbData = 128, !RegQueryValueW(hkey, 0LL, Name, (PLONG)&pcbData))
                          && (unsigned int)GUIDFromStringW(Name, &pitem) )
                        {
                          v24 = pitem - *(_QWORD *)&v51.Data1;
                          if ( pitem == *(_QWORD *)&v51.Data1 )
                            v24 = v49 - *(_QWORD *)v51.Data4;
                          v25 = *v16;
                          v26 = 0x7FFFFFFF;
                          if ( !v24 )
                            v26 = v23;
                          v27 = 0;
                          if ( v25 <= 0 )
                          {
LABEL_41:
                            DSA_InsertItem((HDSA)v16, v26, &pitem);
                          }
                          else
                          {
                            while ( 1 )
                            {
                              ItemPtr = g_pfn_DSA_GetItemPtr((HDSA)v16, v27);
                              v29 = pitem - *ItemPtr;
                              if ( pitem == *ItemPtr )
                                v29 = v49 - ItemPtr[1];
                              if ( !v29 )
                                break;
                              if ( ++v27 >= v25 )
                                goto LABEL_41;
                            }
                          }
                          v22 = v36;
                        }
                      }
                      RegCloseKey(hkey);
                    }
                    v36 = ++v22;
                  }
                  while ( !RegEnumKeyW(hKey, v22, Name, 0x40u) );
                  v8 = v37;
                  v19 = v42;
                }
                RegCloseKey(hKey);
              }
            }
          }
          ++v19;
          ++v18;
          v42 = v19;
        }
        while ( v18 < v8 );
        v14 = v40;
        v30 = ahkeys[v8 - 1];
        v9 = v44;
      }
      else
      {
        v30 = 0LL;
      }
      v7 = v45;
      appended = DCA_AppendClassSheetInfo((struct _DCA *)v16, v30, &v47, v45);
      if ( !v9 )
      {
        nStartPage = v47.nStartPage;
        if ( appended >= 0 )
          nStartPage = appended;
        v47.nStartPage = nStartPage;
      }
      DSA_Destroy((HDSA)v16);
    }
    if ( v47.nPages )
    {
      v33 = 0;
      if ( !v47.hIcon )
        v33 = _SetPropertySheetIcon(v7, (const WCHAR *)pv, &v47) != 0;
      if ( PropertySheetW(&v47) >= 0 )
        v14 = 1;
      if ( v33 && (v47.dwFlags & 2) != 0 )
        DestroyIcon(v47.hIcon);
    }
    else
    {
      ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x21F0, (LPCWSTR)0x1042, 0x10u);
      DestroyPropsheetPageArray(&v47);
    }
    DestroyWindow(hWnd);
  }
  if ( ahkeys == v52 )
    SHRegCloseKeys(v52, v8);
  CoTaskMemFree(pv);
  return v14;
}
