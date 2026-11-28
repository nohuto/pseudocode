/*
 * XREFs of ?complete@?$tip_test@V?$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@details@tip@@@tip@@QEAAXXZ @ 0x180143CF8
 * Callers:
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z @ 0x18013F170 (-SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z.c)
 * Callees:
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$00@details@tip@@AEAAXXZ @ 0x180143E20 (-complete_without_lock@-$shared_data@$0A@$0A@$00@details@tip@@AEAAXXZ.c)
 */

__int64 __fastcall tip::tip_test<tip::details::merged_data<_tip_SetSpotlightCollectionTest_attributes,tip::test_data_basic>>::complete(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip::details::shared_data<0,0,1>::complete_without_lock(v1 + 8);
  return result;
}
