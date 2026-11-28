/*
 * XREFs of ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUEDP_CONTEXT@@P6GXPAU1@@Z$1?EdpFreeContext@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUEDP_CONTEXT@@XZ @ 0x69994041
 * Callers:
 *     ?CanCallerAccessFileContents@EdpHelpers@@YGJPAUIShellItem@@@Z @ 0x69AC65C2 (-CanCallerAccessFileContents@EdpHelpers@@YGJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAUEDP_CONTEXT@@P6GXPAU1@@Z$1?EdpFreeContext@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUEDP_CONTEXT@@@Z @ 0x69AC7FEE (-close_reset@-$resource_policy@PAUEDP_CONTEXT@@P6GXPAU1@@Z$1-EdpFreeContext@@YGX0@ZU-$integral_c.c)
 */

_DWORD *__thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<EDP_CONTEXT *,void (__stdcall *)(EDP_CONTEXT *),&void EdpFreeContext(EDP_CONTEXT *),wistd::integral_constant<unsigned int,0>,EDP_CONTEXT *,EDP_CONTEXT *,0,std::nullptr_t>>>::put(
        _DWORD *this)
{
  if ( *this )
    wil::details::resource_policy<EDP_CONTEXT *,void (__stdcall *)(EDP_CONTEXT *),&void EdpFreeContext(EDP_CONTEXT *),wistd::integral_constant<unsigned int,0>,EDP_CONTEXT *,EDP_CONTEXT *,0,std::nullptr_t>::close_reset();
  *this = 0;
  return this;
}
