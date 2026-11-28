/*
 * XREFs of ?close_reset@?$resource_policy@PAUEDP_CONTEXT@@P6GXPAU1@@Z$1?EdpFreeContext@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUEDP_CONTEXT@@@Z @ 0x69AC7FEE
 * Callers:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUEDP_CONTEXT@@P6GXPAU1@@Z$1?EdpFreeContext@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUEDP_CONTEXT@@XZ @ 0x69994041 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUEDP_CONTEXT@@P6GXPAU1@@Z$1-EdpFreeCo.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details::resource_policy<EDP_CONTEXT *,void (__stdcall *)(EDP_CONTEXT *),&void EdpFreeContext(EDP_CONTEXT *),wistd::integral_constant<unsigned int,0>,EDP_CONTEXT *,EDP_CONTEXT *,0,std::nullptr_t>::close_reset(
        void *this)
{
  DWORD LastError; // esi
  _DWORD (__stdcall *v2)(_DWORD); // [esp+4h] [ebp-Ch] BYREF
  void *v3; // [esp+8h] [ebp-8h] BYREF

  v3 = this;
  v2 = EdpFreeContext;
  LastError = GetLastError();
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  SetLastError(LastError);
}
