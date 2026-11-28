/*
 * XREFs of ??1?$test_watcher@V?$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@details@tip@@@tip@@QEAA@XZ @ 0x18013CAA4
 * Callers:
 *     __RemoveDesktopSpotlightIcon_::_1_::dtor$0 @ 0x180142296 (__RemoveDesktopSpotlightIcon_--_1_--dtor$0.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007627C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@details@tip@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18013C9E8 (--1-$com_ptr_t@V-$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@.c)
 */

void __fastcall tip::test_watcher<tip::details::merged_data<_tip_DisableSpotlightCollectionTest_attributes,tip::test_data_basic>>::~test_watcher<tip::details::merged_data<_tip_DisableSpotlightCollectionTest_attributes,tip::test_data_basic>>(
        __int64 a1)
{
  wil::com_ptr_t<tip::details::merged_data<_tip_DisableSpotlightCollectionTest_attributes,tip::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip::details::merged_data<_tip_DisableSpotlightCollectionTest_attributes,tip::test_data_basic>,wil::err_returncode_policy>((void **)(a1 + 48));
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
