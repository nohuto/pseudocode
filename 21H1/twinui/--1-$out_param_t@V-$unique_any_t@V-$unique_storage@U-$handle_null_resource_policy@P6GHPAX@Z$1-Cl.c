/*
 * XREFs of ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@@details@wil@@QAE@XZ @ 0x101E51C1
 * Callers:
 *     ?Execute@PackagedApplicationExecuteCommand@@UAGJXZ @ 0x101E5490 (-Execute@PackagedApplicationExecuteCommand@@UAGJXZ.c)
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YGJPAUHWND__@@@Z @ 0x1024D535 (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YGJPAUHWND__@@@Z.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAXP6GHPAX@Z$1?CloseHandle@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x101BBAC6 (-close_reset@-$resource_policy@PAXP6GHPAX@Z$1-CloseHandle@@YGH0@ZU-$integral_constant@I$0A@@wist.c)
 */

void __thiscall wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>>(
        void ***this)
{
  void **v1; // esi
  void **v2; // edi
  void *v3; // ecx

  if ( *((_BYTE *)this + 8) )
  {
    v1 = *this;
    v2 = this[1];
    v3 = *v1;
    if ( *v1 )
    {
      if ( v3 != (void *)-1 )
        wil::details::resource_policy<void *,int (__stdcall *)(void *),&int CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset(v3);
    }
    *v1 = v2;
  }
}
