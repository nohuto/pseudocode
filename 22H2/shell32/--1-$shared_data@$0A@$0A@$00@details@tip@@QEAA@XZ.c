/*
 * XREFs of ??1?$shared_data@$0A@$0A@$00@details@tip@@QEAA@XZ @ 0x18013CA40
 * Callers:
 *     ??_G?$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@details@tip@@QEAAPEAXI@Z @ 0x18013D92C (--_G-$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@details@ti.c)
 * Callees:
 *     TestClose @ 0x1801460F4 (TestClose.c)
 */

void __fastcall tip::details::shared_data<0,0,1>::~shared_data<0,0,1>(__int64 a1)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  if ( *(_QWORD *)(a1 + 232) )
    TestClose();
  tip::test_state::~test_state((tip::test_state *)(a1 + 8));
}
