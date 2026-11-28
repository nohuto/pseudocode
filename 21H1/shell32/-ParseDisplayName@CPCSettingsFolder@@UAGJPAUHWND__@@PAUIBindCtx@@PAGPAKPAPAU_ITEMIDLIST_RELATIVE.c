/*
 * XREFs of ?ParseDisplayName@CPCSettingsFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69AA8C00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x698DBD34 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHCreateLeafCondition@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PBGABU_GUID@@PAPAX@Z @ 0x69A561D0 (-SHCreateLeafCondition@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PBGA.c)
 *     ?SetString@CPropVariant@@QAEJPBG@Z @ 0x69AA9308 (-SetString@CPropVariant@@QAEJPBG@Z.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AAEJPAPAUISearchFolderItemFactory@@@Z @ 0x69AA93CC (-_CreateFactory@CPCSettingsFolder@@AAEJPAPAUISearchFolderItemFactory@@@Z.c)
 *     ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AAE?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x69AA98CC (-_GetCachedScopeItemFlag@CPCSettingsFolder@@AAE-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 *     ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AAEJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PAUISearchFolderItemFactory@@PAPAUIEnumIDList@@@Z @ 0x69AAA8EA (-_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AAEJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PAUISe.c)
 */

int __stdcall CPCSettingsFolder::ParseDisplayName(
        CPCSettingsFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  CPCSettingsFolder *v7; // ecx
  int EnumIDList; // edi
  struct ISearchFolderItemFactory *v9; // esi
  int CachedScopeItemFlag; // eax
  struct _ITEMIDLIST_RELATIVE *v11; // eax
  void *v12; // eax
  struct _ITEMIDLIST_RELATIVE **v14; // [esp+14h] [ebp-40h] BYREF
  PROPVARIANT pvar; // [esp+18h] [ebp-3Ch] BYREF
  LPCWSTR psz[3]; // [esp+28h] [ebp-2Ch] BYREF
  struct ISearchFolderItemFactory *v17; // [esp+34h] [ebp-20h] BYREF
  void *v18; // [esp+38h] [ebp-1Ch] BYREF
  void *v19; // [esp+3Ch] [ebp-18h] BYREF
  LPVOID pv[4]; // [esp+40h] [ebp-14h] BYREF
  int v21; // [esp+50h] [ebp-4h]

  v14 = a6;
  v17 = 0;
  *a6 = 0;
  v21 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v17);
  EnumIDList = CPCSettingsFolder::_CreateFactory(v7, &v17);
  if ( EnumIDList >= 0 )
  {
    memset(psz, 0, sizeof(psz));
    LOBYTE(v21) = 1;
    EnumIDList = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                   (int)psz,
                   (int)L"%s.settingcontent-ms",
                   a4);
    if ( EnumIDList >= 0 )
    {
      pvar.vt = 0;
      EnumIDList = CPropVariant::SetString(&pvar, psz[0]);
      if ( EnumIDList >= 0 )
      {
        v18 = 0;
        LOBYTE(v21) = 3;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v18);
        EnumIDList = SHCreateLeafCondition(
                       &PKEY_FileName,
                       COP_EQUAL,
                       &pvar,
                       &pszSubIdList,
                       &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                       &v18);
        if ( EnumIDList >= 0 )
        {
          v9 = v17;
          EnumIDList = ((int (__thiscall *)(HRESULT (__stdcall *)(ISearchFolderItemFactory *, ICondition *), struct ISearchFolderItemFactory *, void *))v17->lpVtbl->SetCondition)(
                         v17->lpVtbl->SetCondition,
                         v17,
                         v18);
          if ( EnumIDList >= 0 )
          {
            v19 = 0;
            LOBYTE(v21) = 4;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v19);
            CachedScopeItemFlag = CPCSettingsFolder::_GetCachedScopeItemFlag();
            EnumIDList = CPCSettingsFolder::_RunQueryAndGetEnumIDList(this, CachedScopeItemFlag, 1, 0, v9, &v19);
            if ( EnumIDList >= 0 )
            {
              pv[0] = 0;
              LOBYTE(v21) = 5;
              EnumIDList = (*(int (__thiscall **)(_DWORD, void *, int, LPVOID *, _DWORD))(*(_DWORD *)v19 + 12))(
                             *(_DWORD *)(*(_DWORD *)v19 + 12),
                             v19,
                             1,
                             pv,
                             0);
              if ( EnumIDList == 1 )
                EnumIDList = -2147023728;
              if ( EnumIDList >= 0 )
              {
                v11 = (struct _ITEMIDLIST_RELATIVE *)pv[0];
                pv[0] = 0;
                *v14 = v11;
                if ( a7 )
                {
                  if ( *a7 )
                  {
                    v14 = (struct _ITEMIDLIST_RELATIVE **)v11;
                    (*(void (__thiscall **)(_DWORD, CPCSettingsFolder *, int, struct _ITEMIDLIST_RELATIVE ***, unsigned int *))(*(_DWORD *)this + 36))(
                      *(_DWORD *)(*(_DWORD *)this + 36),
                      this,
                      1,
                      &v14,
                      a7);
                  }
                }
              }
              LOBYTE(v21) = 6;
              v12 = pv[0];
              pv[0] = 0;
              CoTaskMemFree(v12);
            }
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v19);
          }
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v18);
      }
      PropVariantClear(&pvar);
    }
    LOBYTE(v21) = 7;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)psz);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v17);
  return EnumIDList;
}
