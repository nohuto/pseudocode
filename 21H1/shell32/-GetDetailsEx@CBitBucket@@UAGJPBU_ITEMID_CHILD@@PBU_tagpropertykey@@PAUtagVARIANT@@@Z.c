/*
 * XREFs of ?GetDetailsEx@CBitBucket@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69AF3080
 * Callers:
 *     ?GetValue@CBitBucketPropertyStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69AF38A0 (-GetValue@CBitBucketPropertyStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z @ 0x698AA5B1 (-DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z.c)
 *     ?InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z @ 0x698AA8A6 (-InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?UnInitDeletedItem@@YGXPAUtagDELETEDITEM@@@Z @ 0x69A608EA (-UnInitDeletedItem@@YGXPAUtagDELETEDITEM@@@Z.c)
 *     ?_FolderFromIDList@CBitBucket@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69AF501F (-_FolderFromIDList@CBitBucket@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetDeletedFileTime@CBitBucket@@AAEXPBU_ITEMIDLIST_RELATIVE@@PAU_FILETIME@@@Z @ 0x69AF529B (-_GetDeletedFileTime@CBitBucket@@AAEXPBU_ITEMIDLIST_RELATIVE@@PAU_FILETIME@@@Z.c)
 *     ?_GetDeletedSize@CBitBucket@@AAE_KPBU_ITEMID_CHILD@@@Z @ 0x69AF52F1 (-_GetDeletedSize@CBitBucket@@AAE_KPBU_ITEMID_CHILD@@@Z.c)
 *     ?_OriginalDirectory@CBitBucket@@AAEJPBU_ITEMID_CHILD@@PAPAG@Z @ 0x69AF587C (-_OriginalDirectory@CBitBucket@@AAEJPBU_ITEMID_CHILD@@PAPAG@Z.c)
 *     ?_OriginalPath@CBitBucket@@CGJPBU_ITEMID_CHILD@@PAPAG@Z @ 0x69AF58ED (-_OriginalPath@CBitBucket@@CGJPBU_ITEMID_CHILD@@PAPAG@Z.c)
 *     ?_ValidateItem@CBitBucket@@CGJPBU_ITEMIDLIST_RELATIVE@@PAPAUtagDELETEDITEM@@@Z @ 0x69AF5C06 (-_ValidateItem@CBitBucket@@CGJPBU_ITEMIDLIST_RELATIVE@@PAPAUtagDELETEDITEM@@@Z.c)
 */

HRESULT __stdcall CBitBucket::GetDetailsEx(
        CBitBucket *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        VARIANT *pvar)
{
  HRESULT inited; // edi
  DWORD pid; // edi
  unsigned __int16 **v6; // eax
  CBitBucket *v7; // ecx
  HRESULT v8; // eax
  const OLECHAR *FileNameW; // ecx
  CBitBucket *v10; // ecx
  CBitBucket *v11; // ecx
  LONGLONG DeletedSize; // rax
  LPWSTR *v13; // eax
  const struct _ITEMIDLIST_RELATIVE *v15; // [esp+0h] [ebp-38h]
  const struct _GUID *v16; // [esp+0h] [ebp-38h]
  unsigned int v17; // [esp+0h] [ebp-38h]
  const struct _ITEMID_CHILD *v18; // [esp+0h] [ebp-38h]
  struct tagDELETEDITEM **v19; // [esp+4h] [ebp-34h]
  const struct _GUID *v20; // [esp+4h] [ebp-34h]
  unsigned __int16 **v21; // [esp+4h] [ebp-34h]
  unsigned __int16 **v22; // [esp+4h] [ebp-34h]
  struct _ITEMIDLIST_RELATIVE *v23; // [esp+10h] [ebp-28h] BYREF
  LPVOID pv; // [esp+14h] [ebp-24h]
  FILETIME pft; // [esp+18h] [ebp-20h] BYREF
  LPCWSTR pszPath[5]; // [esp+20h] [ebp-18h] BYREF
  int v27; // [esp+34h] [ebp-4h]

  pv = 0;
  pft.dwHighDateTime = (DWORD)this;
  v23 = a2;
  pszPath[0] = (LPCWSTR)a3;
  v27 = 0;
  inited = CBitBucket::_ValidateItem(v15, v19);
  if ( inited >= 0 )
  {
    pid = a3->pid;
    if ( pid == 2 && IsEqualGUID(v16, v20) )
    {
      pszPath[0] = 0;
      LOBYTE(v27) = 1;
      v6 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(pszPath);
      v8 = CBitBucket::_OriginalDirectory(v7, v23, v6);
LABEL_5:
      inited = v8;
      if ( v8 < 0 )
        goto LABEL_24;
      FileNameW = pszPath[0];
      goto LABEL_23;
    }
    if ( pid == PKEY_Recycle_DateDeleted.pid && IsEqualGUID(v16, v20) )
    {
      CBitBucket::_GetDeletedFileTime(v10, v23, &pft);
      inited = InitVariantFromFileTime(&pft, pvar);
LABEL_28:
      UnInitDeletedItem((LPVOID *)pv);
      goto LABEL_29;
    }
    switch ( pid )
    {
      case 2u:
        if ( IsEqualGUID(v16, v20) )
        {
          *(_QWORD *)&pvar->vt = 0LL;
          pvar->llVal = 0LL;
          inited = -2147467259;
          goto LABEL_28;
        }
        break;
      case 0xCu:
        if ( IsEqualGUID(v16, v20) )
        {
          DeletedSize = CBitBucket::_GetDeletedSize(v11, v23);
          pvar->vt = 21;
          inited = 0;
          pvar->llVal = DeletedSize;
          goto LABEL_28;
        }
        break;
      case 0xAu:
        if ( IsEqualGUID(v16, v20) )
        {
          pszPath[0] = 0;
          LOBYTE(v27) = 2;
          v13 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(pszPath);
          v8 = DisplayNameOfAsString(
                 (const ITEMIDLIST *)v23,
                 pft.dwHighDateTime != 4 ? (IShellFolder *)pft.dwHighDateTime : 0,
                 (struct IShellFolder *)1,
                 v13,
                 v17,
                 v21);
          goto LABEL_5;
        }
        break;
      default:
        if ( pid == 100 && IsEqualGUID(v16, v20) )
        {
          pszPath[0] = 0;
          LOBYTE(v27) = 3;
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(pszPath);
          inited = CBitBucket::_OriginalPath(v18, v22);
          if ( inited < 0 )
            goto LABEL_24;
          FileNameW = PathFindFileNameW(pszPath[0]);
LABEL_23:
          inited = InitVariantFromString(FileNameW, (int)pvar);
LABEL_24:
          LOBYTE(v27) = 0;
          if ( pszPath[0] )
          {
            pft.dwHighDateTime = (DWORD)pszPath[0];
            v23 = (struct _ITEMIDLIST_RELATIVE *)CoTaskMemFree;
            wistd::invoke<int (__stdcall *)(void *),void * &>(&v23, &pft.dwHighDateTime);
          }
          goto LABEL_28;
        }
        break;
    }
    inited = CBitBucket::_FolderFromIDList(
               (CBitBucket *)(pft.dwHighDateTime - 4),
               v23,
               &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               (void **)&pft.dwHighDateTime);
    if ( inited >= 0 )
    {
      inited = (*(int (__thiscall **)(_DWORD, DWORD, struct _ITEMIDLIST_RELATIVE *, LPCWSTR, VARIANT *))(*(_DWORD *)pft.dwHighDateTime + 68))(
                 *(_DWORD *)(*(_DWORD *)pft.dwHighDateTime + 68),
                 pft.dwHighDateTime,
                 v23,
                 pszPath[0],
                 pvar);
      (*(void (__thiscall **)(_DWORD, DWORD))(*(_DWORD *)pft.dwHighDateTime + 8))(
        *(_DWORD *)(*(_DWORD *)pft.dwHighDateTime + 8),
        pft.dwHighDateTime);
    }
    goto LABEL_28;
  }
LABEL_29:
  v27 = 4;
  CoTaskMemFree(pv);
  return inited;
}
