/*
 * XREFs of ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHFONT__@@P6GHPAX@Z$1?DeleteObject@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEXAAV12@@Z @ 0x1023BE5E
 * Callers:
 *     ?LoadFonts@BadgeWindow@@AAEJI@Z @ 0x1023B25D (-LoadFonts@BadgeWindow@@AAEJI@Z.c)
 * Callees:
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?close_reset@?$resource_policy@PAUHBITMAP__@@P6GHPAX@Z$1?DeleteObject@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUHBITMAP__@@@Z @ 0x1023BD1F (-close_reset@-$resource_policy@PAUHBITMAP__@@P6GHPAX@Z$1-DeleteObject@@YGH0@ZU-$integral_constan.c)
 */

void __thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (__stdcall *)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned int,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>>::swap(
        void **this,
        void **a2)
{
  void *v2; // esi
  char v3; // [esp+8h] [ebp-Ch] BYREF
  BOOL (__stdcall *v4)(HGDIOBJ); // [esp+Ch] [ebp-8h] BYREF
  void *v5; // [esp+10h] [ebp-4h] BYREF

  v2 = *this;
  *this = 0;
  if ( this != a2 )
  {
    *this = *a2;
    *a2 = 0;
  }
  if ( a2 != (void **)&v3 )
  {
    if ( *a2 )
      wil::details::resource_policy<HBITMAP__ *,int (__stdcall *)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned int,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>::close_reset(*a2);
    *a2 = v2;
    v2 = 0;
  }
  if ( v2 )
  {
    v5 = v2;
    v4 = DeleteObject;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
  }
}
