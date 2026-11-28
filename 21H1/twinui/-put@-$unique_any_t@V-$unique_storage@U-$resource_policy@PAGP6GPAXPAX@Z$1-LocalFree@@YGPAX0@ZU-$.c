/*
 * XREFs of ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1013FCBB
 * Callers:
 *     ?IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AAE_NXZ @ 0x1010921E (-IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AAE_NXZ.c)
 *     ?ComputeUserHash@@YGJPBGPAPAG@Z @ 0x102844A8 (-ComputeUserHash@@YGJPBGPAPAG@Z.c)
 *     _lambda_307acc30cdcf6a1cd09367f5dd0543cf_::operator() @ 0x102FEC36 (_lambda_307acc30cdcf6a1cd09367f5dd0543cf_--operator().c)
 *     ?_SetUserChoiceAndHash@@YGJPBG0@Z @ 0x103BE6FA (-_SetUserChoiceAndHash@@YGJPBG0@Z.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAXP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x1028B9B4 (-close_reset@-$resource_policy@PAXP6GPAXPAX@Z$1-LocalFree@@YGPAX0@ZU-$integral_constant@I$0A@@wi.c)
 */

_DWORD *__thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(
        _DWORD *this)
{
  if ( *this )
    wil::details::resource_policy<void *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset();
  *this = 0;
  return this;
}
