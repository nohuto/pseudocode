/*
 * XREFs of ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18018EB98
 * Callers:
 *     _lambda_65bd7f122925cc900a11f0d0a2dc2897_::operator() @ 0x1800C60B0 (_lambda_65bd7f122925cc900a11f0d0a2dc2897_--operator().c)
 *     __lambda_65bd7f122925cc900a11f0d0a2dc2897_::operator()_::_1_::dtor$0 @ 0x1800C61ED (__lambda_65bd7f122925cc900a11f0d0a2dc2897_--operator()_--_1_--dtor$0.c)
 *     _lambda_f041bb78b865ecfb9ab5fa4d5b43ebf6_::operator() @ 0x1800C6340 (_lambda_f041bb78b865ecfb9ab5fa4d5b43ebf6_--operator().c)
 *     __lambda_f041bb78b865ecfb9ab5fa4d5b43ebf6_::operator()_::_1_::dtor$0 @ 0x1800C64BF (__lambda_f041bb78b865ecfb9ab5fa4d5b43ebf6_--operator()_--_1_--dtor$0.c)
 *     __lambda_61f6224c0980ca8388a5a985b192704f_::operator()_::_1_::dtor$0 @ 0x18018EE1F (__lambda_61f6224c0980ca8388a5a985b192704f_--operator()_--_1_--dtor$0.c)
 *     __lambda_c1178275aee7860951c7cbe8fdb2b6a4_::operator()_::_1_::dtor$1 @ 0x180222D3B (__lambda_c1178275aee7860951c7cbe8fdb2b6a4_--operator()_--_1_--dtor$1.c)
 *     __lambda_9d47f3ca24650e09de4b87214d29e4d8_::operator()_::_1_::dtor$0 @ 0x18022D1E8 (__lambda_9d47f3ca24650e09de4b87214d29e4d8_--operator()_--_1_--dtor$0.c)
 *     _InputDialMenuStateModel::_ProcessHideAnimationCompletedEvent_::_1_::dtor$0 @ 0x180284951 (_InputDialMenuStateModel--_ProcessHideAnimationCompletedEvent_--_1_--dtor$0.c)
 *     _InputDialMenuStateModel::_ProcessOnViewShownEvent_::_1_::dtor$0 @ 0x180284FA1 (_InputDialMenuStateModel--_ProcessOnViewShownEvent_--_1_--dtor$0.c)
 *     _CTargetFileRequest::put_TargetFile_::_1_::dtor$0 @ 0x1803164A8 (_CTargetFileRequest--put_TargetFile_--_1_--dtor$0.c)
 *     _CTargetFileRequest::v_OnCompleted_::_1_::dtor$3 @ 0x180316691 (_CTargetFileRequest--v_OnCompleted_--_1_--dtor$3.c)
 *     __lambda_48d84078ba7080902b46b027dbb8b99e_::operator()_::_1_::dtor$0 @ 0x180351914 (__lambda_48d84078ba7080902b46b027dbb8b99e_--operator()_--_1_--dtor$0.c)
 *     __lambda_5e613db8c33160f571b4a5914d28fa8e_::operator()_::_1_::dtor$0 @ 0x180351A09 (__lambda_5e613db8c33160f571b4a5914d28fa8e_--operator()_--_1_--dtor$0.c)
 *     __lambda_6af36b118a3d124f2804aeb4db21b50e_::operator()_::_1_::dtor$0 @ 0x180351AD6 (__lambda_6af36b118a3d124f2804aeb4db21b50e_--operator()_--_1_--dtor$0.c)
 *     __lambda_da88b9e8959372901cd77fc6ddbf0f66_::operator()_::_1_::dtor$0 @ 0x180351C05 (__lambda_da88b9e8959372901cd77fc6ddbf0f66_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18003A8F8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ActivityThreadWatcher::~ActivityThreadWatcher(LPVOID *this)
{
  wil::details::ThreadFailureCallbackHolder *v2; // rcx

  v2 = (wil::details::ThreadFailureCallbackHolder *)(this + 4);
  if ( *((_DWORD *)v2 + 6) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(v2);
  wil::details::StoredCallContextInfo::ClearMessage(this);
}
