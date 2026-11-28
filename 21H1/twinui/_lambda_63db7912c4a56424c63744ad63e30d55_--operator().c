/*
 * XREFs of _lambda_63db7912c4a56424c63744ad63e30d55_::operator() @ 0x10152071
 * Callers:
 *     ?Initialize@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@MAE_NXZ @ 0x100F7200 (-Initialize@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@MAE_NXZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x1009FB1B (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$in.c)
 *     ?GetRedirectedPathIfNeeded@PersistentLocationHelper@AssignedAccess@Internal@Windows@@SGJPBG0AAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x100F723A (-GetRedirectedPathIfNeeded@PersistentLocationHelper@AssignedAccess@Internal@Windows@@SGJPBG0AAV-.c)
 */

void *__thiscall lambda_63db7912c4a56424c63744ad63e30d55_::operator()(LPVOID **this)
{
  void *RedirectedPathIfNeeded; // esi
  void *v3; // edi
  LPVOID *v4; // esi
  void *v6; // [esp+Ch] [ebp-4h] BYREF

  v6 = 0;
  RedirectedPathIfNeeded = Windows::Internal::AssignedAccess::PersistentLocationHelper::GetRedirectedPathIfNeeded(
                             L"SOFTWARE\\Microsoft\\Windows\\AssignedAccessConfiguration",
                             (int)L"AssignedAccessConfiguration",
                             &v6);
  if ( (int)RedirectedPathIfNeeded >= 0 )
  {
    v3 = v6;
    if ( v6 )
    {
      v4 = *this;
      v6 = 0;
      if ( v4[1] )
        CoTaskMemFree(v4[1]);
      v4[3] = (LPVOID)-1;
      v4[2] = (LPVOID)-1;
      v4[1] = v3;
      *(_BYTE *)this[1] = 1;
    }
    RedirectedPathIfNeeded = 0;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((int *)&v6);
  return RedirectedPathIfNeeded;
}
