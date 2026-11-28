/*
 * XREFs of ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1E6ED
 * Callers:
 *     ?EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAEJK@Z @ 0x698DA9E8 (-EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAEJK@Z.c)
 *     _lambda_3f9033e75bc3fa41dc95ec9d767145ff_::operator() @ 0x6990960D (_lambda_3f9033e75bc3fa41dc95ec9d767145ff_--operator().c)
 *     ?ReleaseMutex@details@wil@@YGXPAX@Z @ 0x69964330 (-ReleaseMutex@details@wil@@YGXPAX@Z.c)
 *     ?CloseHandle@details@wil@@YGXPAX@Z @ 0x69964360 (-CloseHandle@details@wil@@YGXPAX@Z.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QBEXXZ @ 0x69A7AAE5 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@.c)
 *     ?SetEvent@details@wil@@YGXPAX@Z @ 0x69A7AB10 (-SetEvent@details@wil@@YGXPAX@Z.c)
 *     _wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Services::TargetedContent::TargetedContentContainer_______::_2_::CompletionDelegate::Invoke @ 0x69BCFA20 (_wil--details--WaitForCompletion_Windows--Foundation--IAsyncOperation_Windows--Servi_ea_69BCFA20.c)
 *     ?OnComplete@CFilePlaceholderDownloadCallback@@UAGJJ@Z @ 0x69C14CD0 (-OnComplete@CFilePlaceholderDownloadCallback@@UAGJJ@Z.c)
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AAEJXZ @ 0x69C722E0 (-RebuildCacheWorker@StateRepoNewMenuCache@@AAEJXZ.c)
 *     ?ConsolidateMenuItems@CNewMenu@@AAEJ_N@Z @ 0x69C76379 (-ConsolidateMenuItems@CNewMenu@@AAEJ_N@Z.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YGKPAXIPBD110W4FailureType@2@@Z @ 0x69A1E1B9 (-ReportFailure_GetLastError@details@wil@@YGKPAXIPBD110W4FailureType@2@@Z.c)
 */

void __userpurge wil::details::in1diag3::_FailFast_GetLastError(
        void *a1@<ecx>,
        wil::details::in1diag3 *this,
        void *a3,
        unsigned int a4,
        const char *a5)
{
  char *retaddr; // [esp+4h] [ebp+4h]

  wil::details::ReportFailure_GetLastError(
    a1,
    (wil::details *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
    (int)a1,
    (int)a1,
    retaddr,
    3);
}
