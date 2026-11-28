/*
 * XREFs of ?GetDropFolder@CMergedFldrNamespace@@QAEPBGXZ @ 0x69B6399F
 * Callers:
 *     ?BindToObject@CMergedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B625B0 (-BindToObject@CMergedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?_SetDropEffectFolders@CMergedFldrDropTarget@@AAEJXZ @ 0x69B67997 (-_SetDropEffectFolders@CMergedFldrDropTarget@@AAEJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 */

char *__usercall CMergedFldrNamespace::GetDropFolder@<eax>(CMergedFldrNamespace *this@<ecx>, unsigned int a2@<edi>)
{
  char *v2; // esi
  const ITEMIDLIST *v3; // edi
  LPCWSTR *v4; // eax
  const unsigned __int16 *v7; // [esp+0h] [ebp-14h]
  void (__stdcall *v8)(LPVOID); // [esp+4h] [ebp-10h] BYREF
  unsigned __int16 *v9; // [esp+8h] [ebp-Ch] BYREF
  unsigned __int16 *v10; // [esp+Ch] [ebp-8h] BYREF

  v2 = (char *)this + 556;
  if ( !*((_WORD *)this + 278) )
  {
    v3 = (const ITEMIDLIST *)*((_DWORD *)this + 5);
    *(_WORD *)v2 = 0;
    if ( v3 )
    {
      v10 = 0;
      v4 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v10);
      if ( SHGetPathFromIDListAlloc(v3, v4, 2) >= 0 )
        StringCchCopyW(260, v2, v10, a2, v7);
      if ( v10 )
      {
        v9 = v10;
        v8 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, &v9);
      }
    }
  }
  return v2;
}
