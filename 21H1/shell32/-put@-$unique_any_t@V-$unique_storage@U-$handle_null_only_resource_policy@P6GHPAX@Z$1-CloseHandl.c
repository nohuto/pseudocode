/*
 * XREFs of ?put@?$unique_any_t@V?$unique_storage@U?$handle_null_only_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@QAEPAPAXXZ @ 0x699970C2
 * Callers:
 *     ?v_AllowVerb@CTaskbandPin@@MAEHI@Z @ 0x69BA0920 (-v_AllowVerb@CTaskbandPin@@MAEHI@Z.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAXP6GHPAX@Z$1?CloseHandle@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x699469EF (-close_reset@-$resource_policy@PAXP6GHPAX@Z$1-CloseHandle@@YGH0@ZU-$integral_constant@I$0A@@wist.c)
 */

void **__thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>::put(
        void **this)
{
  void *v2; // ecx

  v2 = *this;
  if ( v2 )
    wil::details::resource_policy<void *,int (__stdcall *)(void *),&int CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset(v2);
  *this = 0;
  return this;
}
