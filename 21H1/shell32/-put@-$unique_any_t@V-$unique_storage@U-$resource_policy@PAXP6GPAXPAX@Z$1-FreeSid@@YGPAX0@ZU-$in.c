/*
 * XREFs of ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAXP6GPAXPAX@Z$1?FreeSid@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAXXZ @ 0x6999D2BC
 * Callers:
 *     ??$test_token_membership_nothrow@KK@wil@@YGJPA_NPAXABU_SID_IDENTIFIER_AUTHORITY@@KK@Z @ 0x69C22A78 (--$test_token_membership_nothrow@KK@wil@@YGJPA_NPAXABU_SID_IDENTIFIER_AUTHORITY@@KK@Z.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAXP6GPAXPAX@Z$1?FreeSid@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x69C238E5 (-close_reset@-$resource_policy@PAXP6GPAXPAX@Z$1-FreeSid@@YGPAX0@ZU-$integral_constant@I$0A@@wist.c)
 */

_DWORD *__thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (__stdcall *)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>>::put(
        _DWORD *this)
{
  if ( *this )
    wil::details::resource_policy<void *,void * (__stdcall *)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset();
  *this = 0;
  return this;
}
