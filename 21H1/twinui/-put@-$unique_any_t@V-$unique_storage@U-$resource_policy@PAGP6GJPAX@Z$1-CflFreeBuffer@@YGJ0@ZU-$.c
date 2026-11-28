/*
 * XREFs of ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GJPAX@Z$1?CflFreeBuffer@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x10145934
 * Callers:
 *     ?s_LaunchPinReset@CredentialResetExperienceManager@@CGXXZ @ 0x102FF085 (-s_LaunchPinReset@CredentialResetExperienceManager@@CGXXZ.c)
 *     ?GetGenericCloudExperienceHostInfo@@YGJPAPAU_CXH_SCENARIO_INFO@@PA_N@Z @ 0x103F57C2 (-GetGenericCloudExperienceHostInfo@@YGJPAPAU_CXH_SCENARIO_INFO@@PA_N@Z.c)
 *     ?GetMSACloudExperienceHostInfo@@YGJPAPAGPA_N@Z @ 0x103F5B12 (-GetMSACloudExperienceHostInfo@@YGJPAPAGPA_N@Z.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAGP6GJPAX@Z$1?CflFreeBuffer@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x102FEFDE (-close_reset@-$resource_policy@PAGP6GJPAX@Z$1-CflFreeBuffer@@YGJ0@ZU-$integral_constant@I$0A@@wi.c)
 */

_DWORD *__thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (__stdcall *)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(
        _DWORD *this)
{
  if ( *this )
    wil::details::resource_policy<unsigned short *,long (__stdcall *)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset();
  *this = 0;
  return this;
}
