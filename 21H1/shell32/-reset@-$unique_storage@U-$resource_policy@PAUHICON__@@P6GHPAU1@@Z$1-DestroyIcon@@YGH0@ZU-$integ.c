/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PAUHICON__@@P6GHPAU1@@Z$1?DestroyIcon@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@QAEXPAUHICON__@@@Z @ 0x6992299F
 * Callers:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHICON__@@P6GHPAU1@@Z$1?DestroyIcon@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHICON__@@XZ @ 0x69990257 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHICON__@@P6GHPAU1@@Z$1-DestroyIcon@@.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAUHICON__@@P6GHPAU1@@Z$1?DestroyIcon@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUHICON__@@@Z @ 0x698C112B (-close_reset@-$resource_policy@PAUHICON__@@P6GHPAU1@@Z$1-DestroyIcon@@YGH0@ZU-$integral_constant.c)
 */

void *__thiscall wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (__stdcall *)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned int,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::reset(
        void **this,
        void *a2)
{
  void *v3; // ecx
  void *result; // eax

  v3 = *this;
  if ( v3 )
    wil::details::resource_policy<HICON__ *,int (__stdcall *)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned int,0>,HICON__ *,HICON__ *,0,std::nullptr_t>::close_reset(v3);
  result = a2;
  *this = a2;
  return result;
}
