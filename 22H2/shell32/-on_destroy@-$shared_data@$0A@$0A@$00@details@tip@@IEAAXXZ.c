/*
 * XREFs of ?on_destroy@?$shared_data@$0A@$0A@$00@details@tip@@IEAAXXZ @ 0x180144BBC
 * Callers:
 *     ??_G?$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@details@tip@@QEAAPEAXI@Z @ 0x18013D92C (--_G-$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@details@ti.c)
 * Callees:
 *     ?complete_helper@?$shared_data@$0A@$0A@$00@details@tip@@AEAAXW4TestQueryOptions@@@Z @ 0x180143D1C (-complete_helper@-$shared_data@$0A@$0A@$00@details@tip@@AEAAXW4TestQueryOptions@@@Z.c)
 */

void __fastcall tip::details::shared_data<0,0,1>::on_destroy(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 232) )
  {
    if ( (*(_BYTE *)(a1 + 20) & 1) == 0 )
      tip::details::shared_data<0,0,1>::complete_helper(a1, 4u);
  }
}
