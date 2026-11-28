/*
 * XREFs of ?OnFSNotify@CFSFolderViewCB@@AAEJKPAPBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x69C1F220
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UAGJIIJ@Z @ 0x698CA900 (-RealMessage@CFSFolderViewCB@@UAGJIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHGetNameFromIDList@12 @ 0x6996D4B0 (_SHGetNameFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?StrStrIW@@YGPAGPAGPBG@Z @ 0x69A38B2E (-StrStrIW@@YGPAGPAGPBG@Z.c)
 */

int __thiscall CFSFolderViewCB::OnFSNotify(
        CFSFolderViewCB *this,
        unsigned int a2,
        const struct _ITEMIDLIST_ABSOLUTE **a3,
        int a4)
{
  int v5; // esi
  int (__thiscall *v6)(_DWORD, int, _DWORD, int, _DWORD *); // edi
  _DWORD *v7; // eax
  PWSTR *v8; // eax
  WCHAR *v9; // esi
  void (__stdcall *v11)(LPVOID); // [esp+10h] [ebp-20h] BYREF
  void *v12; // [esp+14h] [ebp-1Ch] BYREF
  WCHAR *v13; // [esp+18h] [ebp-18h] BYREF
  WCHAR *v14; // [esp+1Ch] [ebp-14h] BYREF
  int v15; // [esp+2Ch] [ebp-4h]

  v12 = a3;
  if ( a4 == 64 )
  {
    v13 = 0;
    v15 = 1;
    v14 = 0;
    v5 = *((_DWORD *)this + 10);
    v6 = *(int (__thiscall **)(_DWORD, int, _DWORD, int, _DWORD *))(*(_DWORD *)v5 + 56);
    v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v14);
    if ( v6(v6, v5, 0, 1, v7) >= 0 )
    {
      v8 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v13);
      if ( SHGetNameFromIDList(*(LPCITEMIDLIST *)v12, SIGDN_FILESYSPATH, v8) >= 0 )
      {
        v9 = v14;
        if ( StrStrIW(v14, v13) == v9 )
        {
          v12 = 0;
          LOBYTE(v15) = 2;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
          if ( (int)IUnknown_QueryServiceForWebBrowserApp(
                      *((_DWORD *)this + 5),
                      &_GUID_0002df05_0000_0000_c000_000000000046,
                      &v12) >= 0 )
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 128))(*(_DWORD *)(*(_DWORD *)v12 + 128), v12);
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
        }
      }
    }
    LOBYTE(v15) = 0;
    if ( v14 )
    {
      v12 = v14;
      v11 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, &v12);
    }
    v15 = -1;
    if ( v13 )
    {
      v11 = (void (__stdcall *)(LPVOID))v13;
      v12 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, &v11);
    }
  }
  return 0;
}
