/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GJPAX@Z$1?CflFreeBuffer@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x102FEB49
 * Callers:
 *     ?s_LaunchPinReset@CredentialResetExperienceManager@@CGXXZ @ 0x102FF085 (-s_LaunchPinReset@CredentialResetExperienceManager@@CGXXZ.c)
 *     ?GetGenericCloudExperienceHostInfo@@YGJPAPAU_CXH_SCENARIO_INFO@@PA_N@Z @ 0x103F57C2 (-GetGenericCloudExperienceHostInfo@@YGJPAPAU_CXH_SCENARIO_INFO@@PA_N@Z.c)
 *     ?GetMSACloudExperienceHostInfo@@YGJPAPAGPA_N@Z @ 0x103F5B12 (-GetMSACloudExperienceHostInfo@@YGJPAPAGPA_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (__stdcall *)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (__stdcall *)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(
        int *this)
{
  int result; // eax
  _DWORD (__stdcall *v2)(_DWORD); // [esp+4h] [ebp-14h] BYREF
  int v3; // [esp+8h] [ebp-10h] BYREF

  result = *this;
  if ( *this )
  {
    v3 = *this;
    v2 = CflFreeBuffer;
    return wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  }
  return result;
}
