/*
 * XREFs of ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180200FF8
 * Callers:
 *     _IsRemovableDevicePathHelper_::_1_::catch$14 @ 0x1801224B0 (_IsRemovableDevicePathHelper_--_1_--catch$14.c)
 *     __lambda_f07d1bf709dcacf93529e0698a9ce410_::operator()_::_1_::catch$35 @ 0x180123DD4 (__lambda_f07d1bf709dcacf93529e0698a9ce410_--operator()_--_1_--catch$35.c)
 *     _IsPublisherSignatureValidForType_::_1_::catch$56 @ 0x1801269B5 (_IsPublisherSignatureValidForType_--_1_--catch$56.c)
 *     _IconLayoutEngine::UpdateSpotlightIconPosition_::_1_::catch$94 @ 0x180151074 (_IconLayoutEngine--UpdateSpotlightIconPosition_--_1_--catch$94.c)
 *     _GetPidlsFromTaskbarLayout_::_1_::catch$30 @ 0x180161D63 (_GetPidlsFromTaskbarLayout_--_1_--catch$30.c)
 *     _ResolveHostShellExecute_::_1_::catch$32 @ 0x180200FBA (_ResolveHostShellExecute_--_1_--catch$32.c)
 * Callees:
 *     ?ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions@2@@Z @ 0x1801DC258 (-ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions.c)
 */

__int64 __fastcall wil::details::in1diag3::Return_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  return wil::details::ReportFailure_CaughtException();
}
