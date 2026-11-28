/*
 * XREFs of ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180239170
 * Callers:
 *     ?v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ @ 0x180072CB0 (-v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ.c)
 *     wil::details::lambda_call__lambda_07c7d0f6cf3f86b0608eecbc4430cd05___::_lambda_call__lambda_07c7d0f6cf3f86b0608eecbc4430cd05___ @ 0x18029F29C (wil--details--lambda_call__lambda_07c7d0f6cf3f86b0608eecbc4430cd05___--_lambda_call__lambda_07c7.c)
 *     ?CloseInterruptHandle@FileSystemInterruptSource@@UEAAJXZ @ 0x18029FBE0 (-CloseInterruptHandle@FileSystemInterruptSource@@UEAAJXZ.c)
 *     ?CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z @ 0x180578E94 (-CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z.c)
 *     ?CheckCapabilityFromProcessHandle@CallerIdentity@@YAJPEAXPEBGPEA_N@Z @ 0x180578F98 (-CheckCapabilityFromProcessHandle@CallerIdentity@@YAJPEAXPEBGPEA_N@Z.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PEAXP6AHPEAX@Z$1?CloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@SAXPEAX@Z @ 0x180239078 (-close_reset@-$resource_policy@PEAXP6AHPEAX@Z$1-CloseHandle@@YAH0@ZU-$integral_constant@_K$0A@@w.c)
 */

void __fastcall wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        void **a1,
        void *a2)
{
  char *v4; // rcx

  v4 = (char *)*a1;
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    wil::details::resource_policy<void *,int (*)(void *),&int CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>::close_reset(v4);
  *a1 = a2;
}
