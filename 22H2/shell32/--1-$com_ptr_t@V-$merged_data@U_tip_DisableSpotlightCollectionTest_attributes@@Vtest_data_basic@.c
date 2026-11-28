/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@details@tip@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18013C9E8
 * Callers:
 *     ??1?$test_watcher@V?$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@details@tip@@@tip@@QEAA@XZ @ 0x18013CAA4 (--1-$test_watcher@V-$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_bas.c)
 *     ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z @ 0x180142064 (-_RemoveDesktopSpotlightIcon@@YAJ_N@Z.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@details@tip@@@tip@@QEAA?AU_GUID@@XZ @ 0x180145C74 (-start@-$tip_test@V-$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_bas.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@details@tip@@AEAAKXZ @ 0x18013EB30 (-Release@-$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@d.c)
 */

__int64 __fastcall wil::com_ptr_t<tip::details::merged_data<_tip_DisableSpotlightCollectionTest_attributes,tip::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip::details::merged_data<_tip_DisableSpotlightCollectionTest_attributes,tip::test_data_basic>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip::details::merged_data<_tip_DisableSpotlightCollectionTest_attributes,tip::test_data_basic>::Release(v1);
  return result;
}
