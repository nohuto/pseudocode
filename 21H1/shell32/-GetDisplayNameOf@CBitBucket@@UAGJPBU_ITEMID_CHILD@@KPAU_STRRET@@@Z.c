/*
 * XREFs of ?GetDisplayNameOf@CBitBucket@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69AF3380
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?UnInitDeletedItem@@YGXPAUtagDELETEDITEM@@@Z @ 0x69A608EA (-UnInitDeletedItem@@YGXPAUtagDELETEDITEM@@@Z.c)
 *     ?_FolderFromIDList@CBitBucket@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69AF501F (-_FolderFromIDList@CBitBucket@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 *     ?_OriginalPath@CBitBucket@@CGJPBU_ITEMID_CHILD@@PAPAG@Z @ 0x69AF58ED (-_OriginalPath@CBitBucket@@CGJPBU_ITEMID_CHILD@@PAPAG@Z.c)
 *     ?_ValidateItem@CBitBucket@@CGJPBU_ITEMIDLIST_RELATIVE@@PAPAUtagDELETEDITEM@@@Z @ 0x69AF5C06 (-_ValidateItem@CBitBucket@@CGJPBU_ITEMIDLIST_RELATIVE@@PAPAUtagDELETEDITEM@@@Z.c)
 */

HRESULT __stdcall CBitBucket::GetDisplayNameOf(
        CBitBucket *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  int v4; // eax
  HRESULT v5; // edi
  const WCHAR *v6; // esi
  LPCWSTR v7; // eax
  const struct _ITEMIDLIST_RELATIVE *v9; // [esp+0h] [ebp-30h]
  const struct _ITEMID_CHILD *v10; // [esp+0h] [ebp-30h]
  struct tagDELETEDITEM **v11; // [esp+4h] [ebp-2Ch]
  unsigned __int16 **v12; // [esp+4h] [ebp-2Ch]
  unsigned int v13; // [esp+10h] [ebp-20h] BYREF
  LPCWSTR v14; // [esp+14h] [ebp-1Ch] BYREF
  LPCWSTR pszPath; // [esp+18h] [ebp-18h] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-14h]
  int v17; // [esp+2Ch] [ebp-4h]

  pv = 0;
  v13 = (unsigned int)a2;
  v14 = (LPCWSTR)a4;
  v17 = 0;
  v4 = CBitBucket::_ValidateItem(v9, v11);
  if ( (a3 & 0x8000) != 0 || v4 < 0 )
  {
    v5 = CBitBucket::_FolderFromIDList(
           (CBitBucket *)((char *)this - 4),
           a2,
           &_GUID_000214e6_0000_0000_c000_000000000046,
           (void **)&pszPath);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, LPCWSTR, unsigned int, unsigned int, LPCWSTR))(*(_DWORD *)pszPath + 44))(
             *(_DWORD *)(*(_DWORD *)pszPath + 44),
             pszPath,
             v13,
             a3 & 0xFFFFFFFE,
             v14);
      (*(void (__thiscall **)(_DWORD, LPCWSTR))(*(_DWORD *)pszPath + 8))(*(_DWORD *)(*(_DWORD *)pszPath + 8), pszPath);
    }
  }
  else
  {
    pszPath = 0;
    LOBYTE(v17) = 1;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pszPath);
    v5 = CBitBucket::_OriginalPath(v10, v12);
    if ( v5 >= 0 )
    {
      v6 = (a3 & 1) != 0 ? PathFindFileNameW(pszPath) : pszPath;
      v5 = HideExtension(v6);
      if ( v5 >= 0 )
      {
        v7 = v14;
        *(_DWORD *)v14 = 0;
        v5 = SHStrDupW(v6, (LPWSTR *)v7 + 1);
      }
    }
    LOBYTE(v17) = 0;
    if ( pszPath )
    {
      v14 = pszPath;
      v13 = (unsigned int)CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, &v14);
    }
  }
  UnInitDeletedItem((LPVOID *)pv);
  v17 = 2;
  CoTaskMemFree(pv);
  return v5;
}
