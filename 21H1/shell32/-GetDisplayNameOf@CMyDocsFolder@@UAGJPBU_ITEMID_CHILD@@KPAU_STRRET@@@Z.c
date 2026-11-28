/*
 * XREFs of ?GetDisplayNameOf@CMyDocsFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69962C00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetFolder@CMyDocsFolder@@AAEJXZ @ 0x69B5455E (-_GetFolder@CMyDocsFolder@@AAEJXZ.c)
 */

HRESULT __stdcall CMyDocsFolder::GetDisplayNameOf(
        CMyDocsFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  HRESULT Folder; // esi
  PWSTR *v5; // eax
  const WCHAR *FileNameW; // ecx
  void (__stdcall *v8)(LPVOID); // [esp+10h] [ebp-1Ch] BYREF
  LPCWSTR v9; // [esp+14h] [ebp-18h] BYREF
  LPCWSTR pszPath[4]; // [esp+18h] [ebp-14h] BYREF
  int v11; // [esp+28h] [ebp-4h]

  pszPath[0] = (LPCWSTR)this;
  if ( a2 && *(_WORD *)a2 )
  {
    Folder = CMyDocsFolder::_GetFolder((CMyDocsFolder *)((char *)this - 4));
    if ( Folder >= 0 )
      return (*(int (__thiscall **)(_DWORD, _DWORD, const struct _ITEMID_CHILD *, unsigned int, struct _STRRET *))(**((_DWORD **)pszPath[0] + 4) + 44))(
               *(_DWORD *)(**((_DWORD **)pszPath[0] + 4) + 44),
               *((_DWORD *)pszPath[0] + 4),
               a2,
               a3,
               a4);
  }
  else
  {
    pszPath[0] = 0;
    v11 = 0;
    v5 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(pszPath);
    Folder = SHGetKnownFolderPath(&FOLDERID_Documents, 0x4000u, 0, v5);
    if ( Folder >= 0 )
    {
      if ( (a3 & 1) != 0 )
        FileNameW = PathFindFileNameW(pszPath[0]);
      else
        FileNameW = pszPath[0];
      a4->uType = 0;
      Folder = SHStrDupW(FileNameW, &a4->pOleStr);
    }
    v11 = -1;
    if ( pszPath[0] )
    {
      v9 = pszPath[0];
      v8 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, &v9);
    }
  }
  return Folder;
}
