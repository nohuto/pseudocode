/*
 * XREFs of ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18025653C
 * Callers:
 *     __lambda_68629a2cfc93c9567073a2a3da4bf69e_::operator()_::_1_::dtor$0 @ 0x180256ACD (__lambda_68629a2cfc93c9567073a2a3da4bf69e_--operator()_--_1_--dtor$0.c)
 *     _CCommonPlaceFolder::GetState_::_1_::dtor$0 @ 0x18031625D (_CCommonPlaceFolder--GetState_--_1_--dtor$0.c)
 *     _CCommonPlaceFolder::_DeleteQueryResults_::_1_::dtor$0 @ 0x180317720 (_CCommonPlaceFolder--_DeleteQueryResults_--_1_--dtor$0.c)
 *     _CLibraryAddLocationTask::_LibraryAddLocation_::_1_::dtor$0 @ 0x1805217F3 (_CLibraryAddLocationTask--_LibraryAddLocation_--_1_--dtor$0.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007627C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ActivityThreadWatcher::~ActivityThreadWatcher(wil::ActivityThreadWatcher *this)
{
  wil::details::ThreadFailureCallbackHolder *v2; // rcx

  v2 = (wil::ActivityThreadWatcher *)((char *)this + 32);
  if ( *((_DWORD *)v2 + 6) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(v2);
  wil::details::StoredCallContextInfo::ClearMessage(this);
}
