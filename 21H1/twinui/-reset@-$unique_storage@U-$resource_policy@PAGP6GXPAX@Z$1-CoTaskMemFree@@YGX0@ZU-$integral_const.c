/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@QAEXPAG@Z @ 0x100B4DBD
 * Callers:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1012BC93 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?_GetForegroundAppId@CKeyboardOcclusionMitigation@@CG?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PAUHWND__@@@Z @ 0x10141EE1 (-_GetForegroundAppId@CKeyboardOcclusionMitigation@@CG-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     _lambda_b204fc5d6a0ce408215d44cbfffe1aac_::operator() @ 0x10144E3C (_lambda_b204fc5d6a0ce408215d44cbfffe1aac_--operator().c)
 *     ??R_lambda_94ce4168ed43c676914dc11071bc851d_@@QBEJXZ @ 0x10145EA7 (--R_lambda_94ce4168ed43c676914dc11071bc851d_@@QBEJXZ.c)
 *     ??R_lambda_b862f2928fa42d4e4183ee4c5d830c80_@@QBEJPBGPAPAG@Z @ 0x1014B770 (--R_lambda_b862f2928fa42d4e4183ee4c5d830c80_@@QBEJPBGPAPAG@Z.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x100AE609 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 */

void *__thiscall wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        void **this,
        void *a2)
{
  void *v3; // ecx
  void *result; // eax

  v3 = *this;
  if ( v3 )
    wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(v3);
  result = a2;
  *this = a2;
  return result;
}
