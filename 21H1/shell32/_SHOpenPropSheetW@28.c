/*
 * XREFs of _SHOpenPropSheetW@28 @ 0x69ADF490
 * Callers:
 *     ?ExecutePropSheet@@YGXPAUIDataObject@@PBGABU_GUID@@@Z @ 0x69ADF043 (-ExecutePropSheet@@YGXPAUIDataObject@@PBGABU_GUID@@@Z.c)
 *     ?MountPointProperties@@YGJPAUIDataObject@@@Z @ 0x69B74C4B (-MountPointProperties@@YGJPAUIDataObject@@@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     ?_AddItemsFromKey@@YGXPAU_DCA@@PAUHKEY__@@PBG2W4DCAADDFLAGS@@QAHQBQBGI@Z @ 0x69958307 (-_AddItemsFromKey@@YGXPAU_DCA@@PAUHKEY__@@PBG2W4DCAADDFLAGS@@QAHQBQBGI@Z.c)
 *     ?DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699607FA (-DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?DCA_InsertItem@@YGHPAU_DCA@@HABU_GUID@@@Z @ 0x6996ABAC (-DCA_InsertItem@@YGHPAU_DCA@@HABU_GUID@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?Stub_EnsureUniqueStub@@YGHPBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PAPAUHWND__@@@Z @ 0x699835EE (-Stub_EnsureUniqueStub@@YGHPBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PAPAUHWND__@@@Z.c)
 *     ?Stub_GetPosition@@YGXPAUIDataObject@@PAUHWND__@@PAUtagPOINT@@@Z @ 0x69A3608F (-Stub_GetPosition@@YGXPAUIDataObject@@PAUHWND__@@PAUtagPOINT@@@Z.c)
 *     _SHGetAssocKeysForIDList@12 @ 0x69A72CAC (_SHGetAssocKeysForIDList@12.c)
 *     ?DCA_AppendClassSheetInfo@@YGHPAU_DCA@@PAUHKEY__@@PAU_PROPSHEETHEADERW_V2@@PAUIDataObject@@@Z @ 0x69ADEF27 (-DCA_AppendClassSheetInfo@@YGHPAU_DCA@@PAUHKEY__@@PAU_PROPSHEETHEADERW_V2@@PAUIDataObject@@@Z.c)
 *     ?SHRegCloseKeys@@YGXQAPAUHKEY__@@I@Z @ 0x69ADF200 (-SHRegCloseKeys@@YGXQAPAUHKEY__@@I@Z.c)
 *     ?_GetCaption@@YGJPAUIDataObject@@PAGI@Z @ 0x69ADF22B (-_GetCaption@@YGJPAUIDataObject@@PAGI@Z.c)
 *     ?_IsAnyDuplicatedKey@@YGHQAPAUHKEY__@@IPAU1@@Z @ 0x69ADF2EF (-_IsAnyDuplicatedKey@@YGHQAPAUHKEY__@@IPAU1@@Z.c)
 *     ?_SetPropertySheetIcon@@YGHPAUIDataObject@@PAU_ITEMIDLIST_ABSOLUTE@@PAU_PROPSHEETHEADERW_V2@@@Z @ 0x69ADF314 (-_SetPropertySheetIcon@@YGHPAUIDataObject@@PAU_ITEMIDLIST_ABSOLUTE@@PAU_PROPSHEETHEADERW_V2@@@Z.c)
 *     _DestroyPropsheetPageArray@4 @ 0x69CEE29B (_DestroyPropsheetPageArray@4.c)
 *     _PropertySheetW@4 @ 0x69CEE70B (_PropertySheetW@4.c)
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
  HKEY *v7; // ebx
  const WCHAR *v8; // edi
  struct IDataObject *v9; // ecx
  int v10; // esi
  struct _DSA *v11; // edi
  UINT v12; // eax
  unsigned int v13; // edi
  int v14; // edx
  struct _DSA *v15; // edi
  signed int appended; // eax
  size_t v18; // [esp-4h] [ebp-2F0h]
  struct tagPOINT v19; // [esp-4h] [ebp-2F0h]
  HWND v20; // [esp+0h] [ebp-2ECh]
  enum DATAOBJ_GET_ITEM_FLAGS v21; // [esp+0h] [ebp-2ECh]
  struct _GUID *v22; // [esp+0h] [ebp-2ECh]
  struct tagPOINT *v23; // [esp+4h] [ebp-2E8h]
  struct _ITEMIDLIST_ABSOLUTE **v24; // [esp+4h] [ebp-2E8h]
  HWND *v25; // [esp+4h] [ebp-2E8h]
  struct _GUID *v26; // [esp+4h] [ebp-2E8h]
  HWND hWnd; // [esp+Ch] [ebp-2E0h] BYREF
  HKEY v28; // [esp+10h] [ebp-2DCh]
  LPCWSTR v29; // [esp+14h] [ebp-2D8h]
  HDSA hdsa; // [esp+18h] [ebp-2D4h]
  struct _DCA *pitem; // [esp+1Ch] [ebp-2D0h]
  BOOL v32; // [esp+20h] [ebp-2CCh]
  UINT v33; // [esp+24h] [ebp-2C8h]
  PROPSHEETHEADERW_V2 v34; // [esp+28h] [ebp-2C4h] BYREF
  LPVOID pv; // [esp+5Ch] [ebp-290h] BYREF
  struct IDataObject v36; // [esp+60h] [ebp-28Ch] BYREF
  struct tagPOINT v37; // [esp+64h] [ebp-288h] BYREF
  HKEY rgKeys[64]; // [esp+E8h] [ebp-204h] BYREF
  unsigned __int16 v39[128]; // [esp+1E8h] [ebp-104h] BYREF

  v7 = ahkeys;
  v33 = ckeys;
  v8 = pszCaption;
  pitem = (struct _DCA *)pclsidDefault;
  v29 = pStartPage;
  v28 = (HKEY)pdtobj;
  Stub_GetPosition(0, (CIDLDataObj *)pdtobj, (tagPOINT *)&v36, v20, v23);
  DataObj_GetIDList(0, (int)pdtobj, (LPITEMIDLIST *)&pv, v21, v24);
  if ( !pszCaption )
  {
    _GetCaption(v39, (CIDLDataObj *)pdtobj, v9, (unsigned __int16 *)HIDWORD(v18), (unsigned int)v25);
    v8 = v39;
  }
  LODWORD(v18) = 256;
  v10 = 0;
  memset(rgKeys, 0, v18);
  if ( !ahkeys && pv )
  {
    v7 = rgKeys;
    v33 = SHGetAssocKeysForIDList((const ITEMIDLIST *)pv, rgKeys, (int)pv);
  }
  v19.x = v37.x;
  v32 = 1;
  if ( Stub_EnsureUniqueStub((const struct _ITEMIDLIST_ABSOLUTE *)&hWnd, (int)v36.__vftable, v19, v25) )
  {
    v34.hwndParent = hWnd;
    v34.hInstance = g_hinst;
    v34.ppsp = (LPCPROPSHEETPAGEW)&v37.y;
    v32 = 0;
    v34.hIcon = 0;
    v34.nPages = 0;
    v34.nStartPage = 0;
    memset(&v34.pfnCallback, 0, 16);
    v34.dwSize = 52;
    v34.dwFlags = 33554433;
    v34.pszCaption = v8;
    if ( v29 )
    {
      v34.dwFlags = 33554497;
      v34.nStartPage = (UINT)v29;
    }
    v11 = DSA_Create(16, 4);
    hdsa = v11;
    if ( v11 )
    {
      if ( pitem && !IsEqualGUID(v22, v26) )
        DCA_InsertItem(0x7FFFFFFF, v11, pitem, (int)v22, v26);
      v12 = v33;
      v13 = 0;
      if ( v33 )
      {
        do
        {
          if ( v7[v13] )
          {
            if ( !_IsAnyDuplicatedKey(v13, (int)v7, (HKEY *const)v7[v13], (unsigned int)v22, (HKEY)v26) )
              _AddItemsFromKey(hdsa, v7[v13], L"shellex\\PropertySheetHandlers", 0, 2, 0, 0, 0);
            v12 = v33;
          }
          ++v13;
        }
        while ( v13 < v12 );
        v14 = (int)v7[v12 - 1];
      }
      else
      {
        v14 = 0;
      }
      v15 = hdsa;
      appended = DCA_AppendClassSheetInfo(
                   v14,
                   hdsa,
                   (struct _DCA *)&v34,
                   v28,
                   (struct _PROPSHEETHEADERW_V2 *)v22,
                   (struct IDataObject *)v26);
      if ( !v29 && appended >= 0 )
        v34.nStartPage = appended;
      DSA_Destroy(v15);
    }
    if ( v34.nPages )
    {
      if ( !v34.hIcon
        && _SetPropertySheetIcon(
             (CIDLDataObj *)v28,
             (struct IDataObject *)&v34,
             (struct _ITEMIDLIST_ABSOLUTE *)v22,
             (struct _PROPSHEETHEADERW_V2 *)v26) )
      {
        v10 = 1;
      }
      if ( (int)PropertySheetW(&v34) >= 0 )
        v32 = 1;
      if ( v10 && (v34.dwFlags & 2) != 0 )
        DestroyIcon(v34.hIcon);
    }
    else
    {
      _ShellMessageBoxW(g_hinst, 0, (LPCWSTR)0x21F0, (LPCWSTR)0x1042, 0x10u);
      DestroyPropsheetPageArray(&v34);
    }
    DestroyWindow(hWnd);
  }
  if ( v7 == rgKeys )
    SHRegCloseKeys((int)rgKeys, v33);
  CoTaskMemFree(pv);
  return v32;
}
