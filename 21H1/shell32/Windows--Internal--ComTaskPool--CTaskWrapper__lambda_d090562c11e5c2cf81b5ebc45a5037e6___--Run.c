/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d090562c11e5c2cf81b5ebc45a5037e6___::Run @ 0x69989970
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PADP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PADPAD$0A@$$T@details@wil@@@details@wil@@QAEXPAD@Z @ 0x6990865F (-reset@-$unique_storage@U-$resource_policy@PADP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_const.c)
 *     ?QueryStateRepositoryForLaunch@StateRepositoryFileTypeAssocReader@@AAEJPAPAG@Z @ 0x69A720E7 (-QueryStateRepositoryForLaunch@StateRepositoryFileTypeAssocReader@@AAEJPAPAG@Z.c)
 */

int __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d090562c11e5c2cf81b5ebc45a5037e6___::Run(int a1)
{
  unsigned __int16 **v1; // esi
  StateRepositoryFileTypeAssocReader *v2; // edi
  int result; // eax

  v1 = *(unsigned __int16 ***)(a1 + 20);
  v2 = *(StateRepositoryFileTypeAssocReader **)(a1 + 16);
  wil::details::unique_storage<wil::details::resource_policy<char *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,char *,char *,0,std::nullptr_t>>::reset(
    v1,
    0);
  result = StateRepositoryFileTypeAssocReader::QueryStateRepositoryForLaunch(v2, v1);
  **(_DWORD **)(a1 + 12) = result;
  return result;
}
