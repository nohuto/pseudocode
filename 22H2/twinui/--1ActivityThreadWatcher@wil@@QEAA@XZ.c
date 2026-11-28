/*
 * XREFs of ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18018CCC8
 * Callers:
 *     _lambda_65bd7f122925cc900a11f0d0a2dc2897_::operator() @ 0x1800C5C90 (_lambda_65bd7f122925cc900a11f0d0a2dc2897_--operator().c)
 *     __lambda_65bd7f122925cc900a11f0d0a2dc2897_::operator()_::_1_::dtor$0 @ 0x1800C5DCD (__lambda_65bd7f122925cc900a11f0d0a2dc2897_--operator()_--_1_--dtor$0.c)
 *     _lambda_f041bb78b865ecfb9ab5fa4d5b43ebf6_::operator() @ 0x1800C5F20 (_lambda_f041bb78b865ecfb9ab5fa4d5b43ebf6_--operator().c)
 *     __lambda_f041bb78b865ecfb9ab5fa4d5b43ebf6_::operator()_::_1_::dtor$0 @ 0x1800C609F (__lambda_f041bb78b865ecfb9ab5fa4d5b43ebf6_--operator()_--_1_--dtor$0.c)
 *     __lambda_61f6224c0980ca8388a5a985b192704f_::operator()_::_1_::dtor$0 @ 0x18018CF4F (__lambda_61f6224c0980ca8388a5a985b192704f_--operator()_--_1_--dtor$0.c)
 *     __lambda_c1178275aee7860951c7cbe8fdb2b6a4_::operator()_::_1_::dtor$1 @ 0x180220E6B (__lambda_c1178275aee7860951c7cbe8fdb2b6a4_--operator()_--_1_--dtor$1.c)
 *     __lambda_9d47f3ca24650e09de4b87214d29e4d8_::operator()_::_1_::dtor$0 @ 0x18022B318 (__lambda_9d47f3ca24650e09de4b87214d29e4d8_--operator()_--_1_--dtor$0.c)
 *     _InputDialMenuStateModel::_ProcessHideAnimationCompletedEvent_::_1_::dtor$0 @ 0x180282705 (_InputDialMenuStateModel--_ProcessHideAnimationCompletedEvent_--_1_--dtor$0.c)
 *     _InputDialMenuStateModel::_ProcessOnViewShownEvent_::_1_::dtor$0 @ 0x180282D55 (_InputDialMenuStateModel--_ProcessOnViewShownEvent_--_1_--dtor$0.c)
 *     _CTargetFileRequest::put_TargetFile_::_1_::dtor$0 @ 0x1803142A8 (_CTargetFileRequest--put_TargetFile_--_1_--dtor$0.c)
 *     _CTargetFileRequest::v_OnCompleted_::_1_::dtor$3 @ 0x180314491 (_CTargetFileRequest--v_OnCompleted_--_1_--dtor$3.c)
 *     __lambda_48d84078ba7080902b46b027dbb8b99e_::operator()_::_1_::dtor$0 @ 0x18034F6F4 (__lambda_48d84078ba7080902b46b027dbb8b99e_--operator()_--_1_--dtor$0.c)
 *     __lambda_5e613db8c33160f571b4a5914d28fa8e_::operator()_::_1_::dtor$0 @ 0x18034F7E9 (__lambda_5e613db8c33160f571b4a5914d28fa8e_--operator()_--_1_--dtor$0.c)
 *     __lambda_6af36b118a3d124f2804aeb4db21b50e_::operator()_::_1_::dtor$0 @ 0x18034F8B6 (__lambda_6af36b118a3d124f2804aeb4db21b50e_--operator()_--_1_--dtor$0.c)
 *     __lambda_da88b9e8959372901cd77fc6ddbf0f66_::operator()_::_1_::dtor$0 @ 0x18034F9E5 (__lambda_da88b9e8959372901cd77fc6ddbf0f66_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18003A568 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ActivityThreadWatcher::~ActivityThreadWatcher(LPVOID *this)
{
  wil::details::ThreadFailureCallbackHolder *v2; // rcx

  v2 = (wil::details::ThreadFailureCallbackHolder *)(this + 4);
  if ( *((_DWORD *)v2 + 6) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(v2);
  wil::details::StoredCallContextInfo::ClearMessage(this);
}
