/*
 * XREFs of ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@QAEXPAX@Z @ 0x69A632DE
 * Callers:
 *     _lambda_9d6646452ce1d9d3a90658ac20814ef8_::operator() @ 0x69987AA9 (_lambda_9d6646452ce1d9d3a90658ac20814ef8_--operator().c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAXP6GHPAX@Z$1?CloseHandle@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x699469EF (-close_reset@-$resource_policy@PAXP6GHPAX@Z$1-CloseHandle@@YGH0@ZU-$integral_constant@I$0A@@wist.c)
 */

void *__thiscall wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>::reset(
        void **this,
        void *a2)
{
  void *v3; // ecx
  void *result; // eax

  v3 = *this;
  if ( v3 != (void *)-1 && v3 )
    wil::details::resource_policy<void *,int (__stdcall *)(void *),&int CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset(v3);
  result = a2;
  *this = a2;
  return result;
}
