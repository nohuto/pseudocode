/*
 * XREFs of ?GetDisplayNameOf@CAppInstanceFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x10304170
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z @ 0x10303B81 (-DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x10304454 (-GetPropertyFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGJPBU_ITEMIDLIST_RELATIVE@@A.c)
 *     ?StringCchCatExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x103052E0 (-StringCchCatExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 *     ?_GetDelegateParentAndItem@CAppInstanceFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@PAPAUIShellFolder@@PAPAU_ITEMID_CHILD@@@Z @ 0x103058A0 (-_GetDelegateParentAndItem@CAppInstanceFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@PAPAUIShellFolder@@P.c)
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x10305A03 (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE.c)
 *     _DisplayNameOfAsPropVariant@16 @ 0x103CEB8E (_DisplayNameOfAsPropVariant@16.c)
 */

HRESULT __stdcall CAppInstanceFolder::GetDisplayNameOf(
        CAppInstanceFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct IShellFolder *a3,
        struct _STRRET *a4)
{
  struct _STRRET *v4; // edi
  HRESULT PropertyFromIDList; // esi
  unsigned int v6; // ecx
  int IsValid; // eax
  unsigned __int16 **v8; // ecx
  unsigned __int16 **v9; // ecx
  int v10; // eax
  CAppInstanceFolder *v11; // ecx
  size_t v13; // [esp-4h] [ebp-250h]
  void *v14; // [esp-4h] [ebp-250h]
  unsigned int v15; // [esp+0h] [ebp-24Ch]
  unsigned int *v16; // [esp+0h] [ebp-24Ch]
  unsigned int *v17; // [esp+0h] [ebp-24Ch]
  unsigned __int16 **v18; // [esp+4h] [ebp-248h]
  unsigned int v19; // [esp+4h] [ebp-248h]
  unsigned int v20; // [esp+4h] [ebp-248h]
  PROPVARIANT propvar; // [esp+10h] [ebp-23Ch] BYREF
  struct _STRRET *v22; // [esp+20h] [ebp-22Ch]
  PWSTR psz; // [esp+24h] [ebp-228h] BYREF
  UINT cch; // [esp+28h] [ebp-224h] BYREF
  struct IShellFolder *v25; // [esp+2Ch] [ebp-220h] BYREF
  LPVOID pv; // [esp+30h] [ebp-21Ch] BYREF
  WCHAR v27[266]; // [esp+34h] [ebp-218h] BYREF
  int v28; // [esp+248h] [ebp-4h]
  struct IShellFolder *v29; // [esp+25Ch] [ebp+10h]

  v4 = a4;
  LODWORD(v13) = 264;
  v25 = (struct IShellFolder *)this;
  v22 = a4;
  memset(a4, 0, v13);
  cch = 260;
  v27[0] = 0;
  PropertyFromIDList = 0;
  psz = v27;
  if ( a2 )
  {
    v6 = (unsigned int)a3;
    if ( !a3 || ((unsigned __int8)a3 & 1) != 0 )
      goto LABEL_11;
    IsValid = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(a2);
    if ( *(_DWORD *)(IsValid != 0 ? IsValid + 14 + 4 : 4) == 3 )
      goto LABEL_10;
  }
  pv = 0;
  v28 = 0;
  CoTaskMemFree(0);
  PropertyFromIDList = DisplayNameOfAsString((const ITEMIDLIST *)v25[5].lpVtbl, 0, a3, (LPWSTR *)&pv, v15, v18);
  if ( PropertyFromIDList >= 0 )
  {
    PropertyFromIDList = StringCchCatExW(
                           (unsigned __int16 *)pv,
                           (unsigned int)&psz,
                           (const unsigned __int16 *)&cch,
                           v8,
                           v16,
                           v19);
    if ( PropertyFromIDList >= 0 )
    {
      if ( a2 )
        PropertyFromIDList = StringCchCatExW(L"\\", (unsigned int)&psz, (const unsigned __int16 *)&cch, v9, v17, v20);
    }
  }
  v28 = -1;
  CoTaskMemFree(pv);
  if ( PropertyFromIDList >= 0 )
  {
LABEL_10:
    v6 = (unsigned int)a3;
LABEL_11:
    if ( a2 )
    {
      memset(&propvar, 0, sizeof(propvar));
      v29 = (struct IShellFolder *)(v6 | 1);
      v28 = 1;
      if ( (v6 & 0x8000) != 0
        || (v10 = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(a2), *(_DWORD *)(v10 != 0 ? v10 + 14 + 4 : 4) != 1) )
      {
        PropertyFromIDList = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(&propvar);
      }
      else
      {
        v25 = 0;
        pv = 0;
        LOBYTE(v28) = 3;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
        PropertyFromIDList = CAppInstanceFolder::_GetDelegateParentAndItem(v11, a2, &v25, (struct _ITEMID_CHILD **)&pv);
        if ( PropertyFromIDList >= 0 )
          PropertyFromIDList = DisplayNameOfAsPropVariant((unsigned __int16 **)v25, v29, (int)&propvar);
        LOBYTE(v28) = 5;
        v14 = pv;
        pv = 0;
        CoTaskMemFree(v14);
        LOBYTE(v28) = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
      }
      if ( PropertyFromIDList >= 0 )
        PropertyFromIDList = PropVariantToString(&propvar, psz, cch);
      v28 = 6;
      PropVariantClear(&propvar);
      v28 = -1;
      v4 = v22;
    }
    if ( PropertyFromIDList >= 0 )
    {
      v4->uType = 0;
      return SHStrDupW(v27, &v4->pOleStr);
    }
  }
  return PropertyFromIDList;
}
