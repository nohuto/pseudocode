/*
 * XREFs of ??_G?$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@details@tip@@QEAAPEAXI@Z @ 0x18013D92C
 * Callers:
 *     ?Release@?$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@details@tip@@AEAAKXZ @ 0x18013EB30 (-Release@-$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@d.c)
 * Callees:
 *     ??1?$shared_data@$0A@$0A@$00@details@tip@@QEAA@XZ @ 0x18013CA40 (--1-$shared_data@$0A@$0A@$00@details@tip@@QEAA@XZ.c)
 *     ?clear@?$vector_nothrow@Utest_flag@tip@@@tip@@QEAAXXZ @ 0x180143C08 (-clear@-$vector_nothrow@Utest_flag@tip@@@tip@@QEAAXXZ.c)
 *     ?on_destroy@?$shared_data@$0A@$0A@$00@details@tip@@IEAAXXZ @ 0x180144BBC (-on_destroy@-$shared_data@$0A@$0A@$00@details@tip@@IEAAXXZ.c)
 */

_QWORD *__fastcall tip::details::merged_data<_tip_SetSpotlightCollectionTest_attributes,tip::test_data_basic>::`scalar deleting destructor'(
        _QWORD *a1)
{
  *a1 = &tip::details::merged_data<_tip_SetSpotlightCollectionTest_attributes,tip::test_data_basic>::`vftable';
  tip::details::shared_data<0,0,1>::on_destroy(a1 + 1);
  tip::vector_nothrow<tip::test_flag>::clear(a1 + 38);
  tip::vector_nothrow<tip::test_flag>::clear(a1 + 35);
  tip::vector_nothrow<tip::test_flag>::clear(a1 + 32);
  tip::details::shared_data<0,0,1>::~shared_data<0,0,1>((__int64)(a1 + 1));
  return a1;
}
