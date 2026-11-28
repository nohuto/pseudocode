/*
 * XREFs of ?_FileProperties@CBitBucket@@AAEXPAUIDataObject@@@Z @ 0x69AF4E5C
 * Callers:
 *     ?_DispatchThreadProc@CBitBucket@@CGKPAX@Z @ 0x69AF4850 (-_DispatchThreadProc@CBitBucket@@CGKPAX@Z.c)
 * Callees:
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699607FA (-DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?Stub_EnsureUniqueStubWithParent@@YGHPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PAPAU1@@Z @ 0x69A35FCE (-Stub_EnsureUniqueStubWithParent@@YGHPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PAPAU1@@Z.c)
 *     ?Stub_GetPosition@@YGXPAUIDataObject@@PAUHWND__@@PAUtagPOINT@@@Z @ 0x69A3608F (-Stub_GetPosition@@YGXPAUIDataObject@@PAUHWND__@@PAUtagPOINT@@@Z.c)
 *     ?_GetDeletedFileTime@CBitBucket@@AAEXPBU_ITEMIDLIST_RELATIVE@@PAU_FILETIME@@@Z @ 0x69AF529B (-_GetDeletedFileTime@CBitBucket@@AAEXPBU_ITEMIDLIST_RELATIVE@@PAU_FILETIME@@@Z.c)
 *     ?_GetDeletedSize@CBitBucket@@AAE_KPBU_ITEMID_CHILD@@@Z @ 0x69AF52F1 (-_GetDeletedSize@CBitBucket@@AAE_KPBU_ITEMID_CHILD@@@Z.c)
 *     ?_OriginalPath@CBitBucket@@CGJPBU_ITEMID_CHILD@@PAPAG@Z @ 0x69AF58ED (-_OriginalPath@CBitBucket@@CGJPBU_ITEMID_CHILD@@PAPAG@Z.c)
 *     _CreatePropertySheetPageW@4 @ 0x69CEE15A (_CreatePropertySheetPageW@4.c)
 *     _PropertySheetW@4 @ 0x69CEE70B (_PropertySheetW@4.c)
 */

void __thiscall CBitBucket::_FileProperties(CBitBucket *this, struct IDataObject *a2)
{
  const struct _ITEMID_CHILD *ID; // esi
  CBitBucket *v3; // ecx
  CBitBucket *v4; // ecx
  unsigned __int16 *FileNameW; // eax
  HPROPSHEETPAGE v6; // eax
  HWND v7; // esi
  size_t v8; // [esp-4h] [ebp-154h]
  uintptr_t v9; // [esp-4h] [ebp-154h]
  enum DATAOBJ_GET_ITEM_FLAGS v10; // [esp+0h] [ebp-150h]
  HWND v11; // [esp+0h] [ebp-150h]
  const struct _ITEMID_CHILD *v12; // [esp+0h] [ebp-150h]
  unsigned int v13; // [esp+0h] [ebp-150h]
  struct _ITEMIDLIST_ABSOLUTE **v14; // [esp+4h] [ebp-14Ch]
  struct tagPOINT *v15; // [esp+4h] [ebp-14Ch]
  HWND *v16; // [esp+4h] [ebp-14Ch]
  unsigned __int16 **v17; // [esp+4h] [ebp-14Ch]
  const unsigned __int16 *v18; // [esp+4h] [ebp-14Ch]
  HWND hWnd; // [esp+Ch] [ebp-144h] BYREF
  HPROPSHEETPAGE v20; // [esp+10h] [ebp-140h] BYREF
  PROPSHEETHEADERW_V2 v21; // [esp+14h] [ebp-13Ch] BYREF
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [esp+48h] [ebp-108h] BYREF
  struct _FILETIME v23; // [esp+84h] [ebp-CCh] BYREF
  unsigned __int64 DeletedSize; // [esp+90h] [ebp-C0h]
  LPCWSTR pszPath; // [esp+98h] [ebp-B8h]
  struct IDataObject v26; // [esp+A0h] [ebp-B0h] BYREF
  struct tagPOINT v27; // [esp+A4h] [ebp-ACh] BYREF

  LODWORD(v8) = 88;
  memset(&constPropSheetPagePointer, 0, v8);
  if ( DataObj_GetIDList(8u, (int)a2, (LPITEMIDLIST *)&constPropSheetPagePointer.hbmHeader, v10, v14) >= 0 )
  {
    Stub_GetPosition(0, (CIDLDataObj *)a2, (tagPOINT *)&v26, v11, v15);
    LODWORD(v9) = v27.x;
    if ( Stub_EnsureUniqueStubWithParent(
           (HWND)constPropSheetPagePointer.hbmHeader,
           (HWND)1,
           &hWnd,
           (unsigned int)v26.__vftable,
           v9,
           v16) )
    {
      constPropSheetPagePointer.hInstance = g_hinst;
      constPropSheetPagePointer.dwSize = 88;
      constPropSheetPagePointer.pszTemplate = (LPCWSTR)1047;
      constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CBitBucket::_FilePropDlgProc;
      constPropSheetPagePointer.pszTitle = (LPCWSTR)&v27.y;
      ID = (const struct _ITEMID_CHILD *)ILFindLastID((LPCITEMIDLIST)constPropSheetPagePointer.hbmHeader);
      CBitBucket::_OriginalPath(v12, v17);
      DeletedSize = CBitBucket::_GetDeletedSize(v3, ID);
      CBitBucket::_GetDeletedFileTime(v4, ID, &v23);
      FileNameW = PathFindFileNameW(pszPath);
      StringCchCopyW(80, (char *)&v27.y, FileNameW, v13, v18);
      PathRemoveExtensionW((LPWSTR)&v27.y);
      v6 = CreatePropertySheetPageW(&constPropSheetPagePointer);
      v7 = hWnd;
      v20 = v6;
      if ( v6 )
      {
        v21.hInstance = g_hinst;
        v21.pszCaption = (LPCWSTR)&v27.y;
        v21.ppsp = (LPCPROPSHEETPAGEW)&v20;
        v21.hIcon = 0;
        v21.nStartPage = 0;
        memset(&v21.pfnCallback, 0, 16);
        v21.dwSize = 52;
        v21.dwFlags = 33554433;
        v21.hwndParent = hWnd;
        v21.nPages = 1;
        PropertySheetW(&v21);
      }
      DestroyWindow(v7);
    }
    CoTaskMemFree(constPropSheetPagePointer.hbmHeader);
    CoTaskMemFree((LPVOID)pszPath);
  }
}
