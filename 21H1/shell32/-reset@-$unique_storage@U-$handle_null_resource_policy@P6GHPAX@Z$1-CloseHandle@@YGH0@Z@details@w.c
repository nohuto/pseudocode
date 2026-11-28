/*
 * XREFs of ?reset@?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@QAEXPAX@Z @ 0x69927E02
 * Callers:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@QAEPAPAXXZ @ 0x69988298 (-put@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6GHPAX@Z$1-CloseHandle@@YG.c)
 *     wil::details::lambda_call__lambda_1a668ffe0156705e446414605d1e88d1___::_lambda_call__lambda_1a668ffe0156705e446414605d1e88d1___ @ 0x699909F9 (wil--details--lambda_call__lambda_1a668ffe0156705e446414605d1e88d1___--_lambda_call__lambda_1a66.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAXP6GHPAX@Z$1?CloseHandle@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x699469EF (-close_reset@-$resource_policy@PAXP6GHPAX@Z$1-CloseHandle@@YGH0@ZU-$integral_constant@I$0A@@wist.c)
 */

int __thiscall wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>::reset(
        int *this,
        int a2)
{
  int v3; // ecx
  int result; // eax

  v3 = *this;
  if ( v3 && v3 != -1 )
    wil::details::resource_policy<void *,int (__stdcall *)(void *),&int CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset();
  result = a2;
  *this = a2;
  return result;
}
