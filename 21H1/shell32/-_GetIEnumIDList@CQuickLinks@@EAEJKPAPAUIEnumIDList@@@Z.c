/*
 * XREFs of ?_GetIEnumIDList@CQuickLinks@@EAEJKPAPAUIEnumIDList@@@Z @ 0x69CD41B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?InitializeSFB@CISFBand@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CCE670 (-InitializeSFB@CISFBand@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateQuickLinksFolder@CQuickLinks@@AAEJPAGK@Z @ 0x69CD4105 (-_CreateQuickLinksFolder@CQuickLinks@@AAEJPAGK@Z.c)
 */

int __thiscall CQuickLinks::_GetIEnumIDList(CQuickLinks *this, unsigned int a2, struct IEnumIDList **a3)
{
  int v4; // ebx
  const ITEMIDLIST *v5; // esi
  LPCWSTR *v6; // eax
  HRESULT v7; // esi
  int v8; // esi
  CQuickLinks *v9; // ecx
  void *v10; // ecx
  int (__thiscall *v11)(_DWORD, _DWORD, _DWORD, unsigned int, struct IEnumIDList **); // ecx
  unsigned int v13; // [esp+0h] [ebp-228h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-224h]
  void (__stdcall *v15)(LPVOID); // [esp+10h] [ebp-218h] BYREF
  LPITEMIDLIST v16; // [esp+14h] [ebp-214h] BYREF
  LPITEMIDLIST ppidl; // [esp+18h] [ebp-210h] BYREF
  WCHAR pszPath[260]; // [esp+1Ch] [ebp-20Ch] BYREF

  v4 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, unsigned int, struct IEnumIDList **))(**((_DWORD **)this + 38) + 16))(
         *(_DWORD *)(**((_DWORD **)this + 38) + 16),
         *((_DWORD *)this + 38),
         0,
         a2,
         a3);
  if ( v4 < 0 )
  {
    v5 = (const ITEMIDLIST *)*((_DWORD *)this + 37);
    pszPath[0] = 0;
    if ( v5 )
    {
      ppidl = 0;
      v6 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&ppidl);
      v7 = SHGetPathFromIDListAlloc(v5, v6, 2);
      if ( v7 >= 0 )
        v7 = StringCchCopyW(260, (char *)pszPath, &ppidl->mkid.cb, v13, v14);
      v8 = ~v7;
      if ( ppidl )
      {
        v16 = ppidl;
        v15 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v16);
      }
      if ( v8 < 0 && !PathFileExistsW(pszPath) )
      {
        CQuickLinks::_CreateQuickLinksFolder(v9, pszPath, (unsigned int)v9);
        if ( SHParseDisplayName(pszPath, 0, &ppidl, 0, 0) >= 0 )
        {
          if ( CISFBand::InitializeSFB(v10, (CQuickLinks *)((char *)this + 124), 0, ppidl) >= 0 )
          {
            v11 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, unsigned int, struct IEnumIDList **))(**((_DWORD **)this + 38) + 16);
            v4 = v11(v11, *((_DWORD *)this + 38), 0, a2, a3);
          }
          CoTaskMemFree(ppidl);
        }
      }
    }
  }
  return v4;
}
