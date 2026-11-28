/*
 * XREFs of ?close_reset@?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x69A1E773
 * Callers:
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QAEJW4EventOptions@2@PBGPAU_SECURITY_ATTRIBUTES@@PA_N@Z @ 0x699234E1 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@Y.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@QAEXPAX@Z @ 0x69923530 (-reset@-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@YGX0@ZU-$inte.c)
 *     ?Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAEJXZ @ 0x69960A05 (-Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAEJXZ.c)
 *     ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QAEXXZ @ 0x69967FC1 (-Release@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QAEXXZ.c)
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEXXZ @ 0x6996C577 (-Release@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEXXZ.c)
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AAEJXZ @ 0x69AC7DAB (-StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AAEJXZ.c)
 *     _wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Services::TargetedContent::TargetedContentContainer_______::_2_::CompletionDelegate::RuntimeClassInitialize @ 0x69BCFB3B (_wil--details--WaitForCompletion_Windows--Foundation--IAsyncOperation_Windows--Servi_ea_69BCFB3B.c)
 *     ?create@?$mutex_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QAEJPBGKKPAU_SECURITY_ATTRIBUTES@@@Z @ 0x69C3BD7F (-create@-$mutex_t@V-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@Y.c)
 *     ?Initialize@StateRepoNewMenuCache@@AAEJXZ @ 0x69C72089 (-Initialize@StateRepoNewMenuCache@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset(
        void *this)
{
  DWORD LastError; // esi
  void (__stdcall *v2)(HANDLE, void *); // [esp+4h] [ebp-Ch] BYREF
  void *v3; // [esp+8h] [ebp-8h] BYREF

  v3 = this;
  v2 = wil::details::CloseHandle;
  LastError = GetLastError();
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  SetLastError(LastError);
}
