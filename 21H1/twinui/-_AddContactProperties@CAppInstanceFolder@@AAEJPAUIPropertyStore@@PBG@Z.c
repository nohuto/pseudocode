/*
 * XREFs of ?_AddContactProperties@CAppInstanceFolder@@AAEJPAUIPropertyStore@@PBG@Z @ 0x1030541A
 * Callers:
 *     ?_ParseAsContact@CAppInstanceFolder@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z @ 0x10305ADE (-_ParseAsContact@CAppInstanceFolder@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z @ 0x10303B81 (-DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z.c)
 *     ?GetCacheLocationForImage@@YGJPBGPAGI@Z @ 0x10303F60 (-GetCacheLocationForImage@@YGJPBGPAGI@Z.c)
 *     _IPropertyStore_GetFileTime@16 @ 0x103CE53C (_IPropertyStore_GetFileTime@16.c)
 *     _IPropertyStore_SetFileTime@24 @ 0x103CE5CE (_IPropertyStore_SetFileTime@24.c)
 *     _IPropertyStore_SetBool@12 @ 0x103CEB11 (_IPropertyStore_SetBool@12.c)
 */

int __thiscall CAppInstanceFolder::_AddContactProperties(
        CAppInstanceFolder *this,
        struct IPropertyStore *a2,
        const unsigned __int16 *a3)
{
  struct IPropertyStoreVtbl *lpVtbl; // esi
  int v4; // edi
  struct IPropertyStoreVtbl *v5; // esi
  HRESULT (__stdcall *SetValue)(IPropertyStore *, const PROPERTYKEY *const, const PROPVARIANT *const); // ecx
  int v7; // ecx
  struct IPropertyStoreVtbl *v8; // esi
  HRESULT (__stdcall *v9)(IPropertyStore *, const PROPERTYKEY *const, const PROPVARIANT *const); // ecx
  struct IPropertyStoreVtbl *v10; // esi
  HRESULT (__stdcall *v11)(IPropertyStore *, const PROPERTYKEY *const, const PROPVARIANT *const); // ecx
  struct IPropertyStoreVtbl *v12; // esi
  HRESULT (__stdcall *v13)(IPropertyStore *, const PROPERTYKEY *const, const PROPVARIANT *const); // ecx
  size_t v15; // [esp-4h] [ebp-46Ch]
  const unsigned __int16 *v16; // [esp-4h] [ebp-46Ch]
  unsigned int v17; // [esp+0h] [ebp-468h]
  unsigned __int16 *v18; // [esp+0h] [ebp-468h]
  unsigned __int16 **v19; // [esp+4h] [ebp-464h]
  unsigned int v20; // [esp+4h] [ebp-464h]
  _FILETIME FileTime; // [esp+10h] [ebp-458h] BYREF
  _WORD v22[4]; // [esp+18h] [ebp-450h] BYREF
  FILETIME pftOut; // [esp+20h] [ebp-448h] BYREF
  const unsigned __int16 *v24; // [esp+28h] [ebp-440h]
  CAppInstanceFolder *v25; // [esp+2Ch] [ebp-43Ch]
  int v26; // [esp+30h] [ebp-438h]
  LPVOID pv; // [esp+34h] [ebp-434h] BYREF
  _SYSTEMTIME SystemTime; // [esp+38h] [ebp-430h] BYREF
  unsigned __int16 v29[260]; // [esp+48h] [ebp-420h] BYREF
  WCHAR v30[266]; // [esp+250h] [ebp-218h] BYREF
  int v31; // [esp+464h] [ebp-4h]

  v25 = this;
  lpVtbl = a2->lpVtbl;
  v24 = a3;
  pftOut.dwLowDateTime = (DWORD)a3;
  v22[0] = 31;
  v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const PROPERTYKEY *const, const PROPVARIANT *const), struct IPropertyStore *, int *, _WORD *))lpVtbl->SetValue)(
         lpVtbl->SetValue,
         a2,
         PKEY_ItemId,
         v22);
  if ( v4 >= 0 )
  {
    v5 = a2->lpVtbl;
    v22[0] = 19;
    SetValue = v5->SetValue;
    pftOut.dwLowDateTime = 4456448;
    v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const PROPERTYKEY *const, const PROPVARIANT *const), struct IPropertyStore *, const PROPERTYKEY *, _WORD *))v5->SetValue)(
           SetValue,
           a2,
           &PKEY_SFGAOFlags,
           v22);
    if ( v4 >= 0 )
    {
      v4 = IPropertyStore_SetBool(0);
      v26 = v4;
      if ( v4 >= 0 )
      {
        if ( IPropertyStore_GetFileTime(v7, &pftOut) < 0 )
        {
          memset(&SystemTime, 0, sizeof(SystemTime));
          GetSystemTime(&SystemTime);
          if ( SystemTimeToFileTime(&SystemTime, &FileTime) )
            IPropertyStore_SetFileTime(257, 257, FileTime.dwLowDateTime, FileTime.dwHighDateTime);
          else
            GetLastError();
          v4 = v26;
        }
        pv = 0;
        v31 = 0;
        CoTaskMemFree(0);
        if ( DisplayNameOfAsString(
               *((const ITEMIDLIST **)v25 + 9),
               0,
               (struct IShellFolder *)0x8000,
               (LPWSTR *)&pv,
               v17,
               v19) >= 0
          && StringCchPrintfW(v29, 0x104u, L"%s\\%s", pv, v24) >= 0 )
        {
          LODWORD(v15) = 520;
          memset(v30, 0, v15);
          if ( GetCacheLocationForImage(v30, (WCHAR *)v29, v16, v18, v20) >= 0 )
          {
            v8 = a2->lpVtbl;
            SystemTime.wYear = 31;
            v9 = v8->SetValue;
            *(_DWORD *)&SystemTime.wHour = v30;
            ((void (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const PROPERTYKEY *const, const PROPVARIANT *const), struct IPropertyStore *, const PROPERTYKEY *, _SYSTEMTIME *))v8->SetValue)(
              v9,
              a2,
              &PKEY_ImageParsingName,
              &SystemTime);
          }
        }
        v31 = -1;
        CoTaskMemFree(pv);
      }
    }
  }
  v10 = a2->lpVtbl;
  SystemTime.wYear = 31;
  v11 = v10->SetValue;
  *(_DWORD *)&SystemTime.wHour = L"prop:System.ItemNameDisplay;System.FileDescription";
  ((void (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const PROPERTYKEY *const, const PROPVARIANT *const), struct IPropertyStore *, const PROPERTYKEY *, _SYSTEMTIME *))v10->SetValue)(
    v11,
    a2,
    &PKEY_PropList_ContentViewModeForBrowse,
    &SystemTime);
  v12 = a2->lpVtbl;
  SystemTime.wYear = 31;
  v13 = v12->SetValue;
  *(_DWORD *)&SystemTime.wHour = L"prop:System.ItemNameDisplay;System.FileDescription";
  ((void (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const PROPERTYKEY *const, const PROPVARIANT *const), struct IPropertyStore *, const PROPERTYKEY *, _SYSTEMTIME *))v12->SetValue)(
    v13,
    a2,
    &PKEY_PropList_TileInfo,
    &SystemTime);
  return v4;
}
