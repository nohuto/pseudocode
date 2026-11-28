/*
 * XREFs of ??1?$tip_test@V?$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@details@tip@@@tip@@QEAA@XZ @ 0x18013CAD4
 * Callers:
 *     _CDesktopWallpaper::SetSpotlightCollection_::_1_::dtor$0 @ 0x18013F50C (_CDesktopWallpaper--SetSpotlightCollection_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@details@tip@@AEAAKXZ @ 0x18013EB30 (-Release@-$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@d.c)
 */

__int64 __fastcall tip::tip_test<tip::details::merged_data<_tip_SetSpotlightCollectionTest_attributes,tip::test_data_basic>>::~tip_test<tip::details::merged_data<_tip_SetSpotlightCollectionTest_attributes,tip::test_data_basic>>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip::details::merged_data<_tip_DisableSpotlightCollectionTest_attributes,tip::test_data_basic>::Release(v1);
  return result;
}
