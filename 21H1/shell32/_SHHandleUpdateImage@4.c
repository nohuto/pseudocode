/*
 * XREFs of _SHHandleUpdateImage@4 @ 0x69AB50B0
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_OnFSNotify@CSFToolbar@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z @ 0x69CDA070 (-_OnFSNotify@CSFToolbar@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z.c)
 *     ?_OnChange@CMenuStaticToolbar@@MAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z @ 0x69CE7610 (-_OnChange@CMenuStaticToolbar@@MAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     _LookupBackIconIndex@12 @ 0x6995EFDB (_LookupBackIconIndex@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x69A26A36 (-Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 */

int __stdcall SHHandleUpdateImage(LPCITEMIDLIST pidlExtra)
{
  int v2; // ebx
  unsigned __int16 *v3; // esi
  int v4; // eax
  unsigned int v5; // [esp+0h] [ebp-1Ch]
  const char *v6; // [esp+4h] [ebp-18h]
  int v7; // [esp+8h] [ebp-14h]
  void (__stdcall *v8)(LPVOID); // [esp+Ch] [ebp-10h] BYREF
  unsigned __int16 *v9; // [esp+10h] [ebp-Ch] BYREF
  unsigned __int16 *v10; // [esp+14h] [ebp-8h] BYREF

  if ( !pidlExtra )
    return -1;
  if ( *(_DWORD *)pidlExtra[4].mkid.abID == GetCurrentProcessId() )
    return *(_DWORD *)&pidlExtra[2].mkid.cb;
  v2 = -1;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v10,
    (char *)&pidlExtra[6],
    0xFFFFFFFF);
  v3 = v10;
  if ( v10 )
  {
    v4 = LookupBackIconIndex(v10, *(_DWORD *)pidlExtra->mkid.abID, *(_DWORD *)((char *)&pidlExtra[3].mkid.cb + 1));
    v8 = CoTaskMemFree;
    v2 = v4;
    v9 = v3;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, &v9);
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      (void *)0x8007000E,
      v5,
      v6,
      v7);
  }
  return v2;
}
