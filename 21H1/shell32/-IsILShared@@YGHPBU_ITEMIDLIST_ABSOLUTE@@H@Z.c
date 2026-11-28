/*
 * XREFs of ?IsILShared@@YGHPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69AB39F0
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 */

int __thiscall IsILShared(const ITEMIDLIST *this)
{
  int v2; // esi
  LPCWSTR *v3; // eax
  void (__stdcall *v5)(LPVOID); // [esp+8h] [ebp-10h] BYREF
  int v6; // [esp+Ch] [ebp-Ch] BYREF
  int v7; // [esp+10h] [ebp-8h] BYREF

  v2 = 0;
  if ( this )
  {
    v7 = 0;
    v3 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v7);
    if ( SHGetPathFromIDListAlloc(this, v3, 0) >= 0 )
      v2 = IsPathSharedW(v7, 1);
    if ( v7 )
    {
      v6 = v7;
      v5 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, &v6);
    }
  }
  return v2;
}
