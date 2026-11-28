/*
 * XREFs of ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHWND__@@P6GHPAU1@@Z$1?DestroyWindow@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHWND__@@XZ @ 0x69996B34
 * Callers:
 *     ?ShowProfsvcReminders@CPostBootReminder@@AAEJXZ @ 0x69B5D02A (-ShowProfsvcReminders@CPostBootReminder@@AAEJXZ.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAUHWND__@@P6GHPAU1@@Z$1?DestroyWindow@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUHWND__@@@Z @ 0x69B5DA6D (-close_reset@-$resource_policy@PAUHWND__@@P6GHPAU1@@Z$1-DestroyWindow@@YGH0@ZU-$integral_constan.c)
 */

_DWORD *__thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (__stdcall *)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned int,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>>::put(
        _DWORD *this)
{
  if ( *this )
    wil::details::resource_policy<HWND__ *,int (__stdcall *)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned int,0>,HWND__ *,HWND__ *,0,std::nullptr_t>::close_reset();
  *this = 0;
  return this;
}
