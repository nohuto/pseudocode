/*
 * XREFs of ?start@?$tip_test@V?$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@details@tip@@@tip@@QEAA?AU_GUID@@XZ @ 0x180145D24
 * Callers:
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z @ 0x18013F170 (-SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z.c)
 * Callees:
 *     ??0?$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@details@tip@@QEAA@XZ @ 0x18013C148 (--0-$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@details@tip.c)
 *     ?Release@?$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@details@tip@@AEAAKXZ @ 0x18013EB30 (-Release@-$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@d.c)
 *     ?start@?$shared_data@$0A@$0A@$00@details@tip@@AEAA?AU_GUID@@XZ @ 0x180145AA8 (-start@-$shared_data@$0A@$0A@$00@details@tip@@AEAA-AU_GUID@@XZ.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x1801DD2FC (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

_OWORD *__fastcall tip::tip_test<tip::details::merged_data<_tip_SetSpotlightCollectionTest_attributes,tip::test_data_basic>>::start(
        __int64 *a1,
        _OWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  LPVOID v6; // rax
  wil::details::in1diag3 *v7; // rcx
  volatile signed __int32 *v8; // rcx

  v4 = *a1;
  v5 = v4;
  if ( v4 && (*(_QWORD *)(v4 + 240) || (*(_DWORD *)(v4 + 72) & 0x100) != 0) )
  {
    *a1 = 0LL;
    tip::details::merged_data<_tip_DisableSpotlightCollectionTest_attributes,tip::test_data_basic>::Release((volatile signed __int32 *)v4);
    v5 = *a1;
    v4 = *a1;
  }
  if ( !v5 )
  {
    v6 = CoTaskMemAlloc(0x150uLL);
    if ( !v6 )
      wil::details::in1diag3::FailFastImmediate_Unexpected(v7);
    v4 = tip::details::merged_data<_tip_SetSpotlightCollectionTest_attributes,tip::test_data_basic>::merged_data<_tip_SetSpotlightCollectionTest_attributes,tip::test_data_basic>((__int64)v6);
    v8 = (volatile signed __int32 *)*a1;
    *a1 = v4;
    if ( v8 )
    {
      tip::details::merged_data<_tip_DisableSpotlightCollectionTest_attributes,tip::test_data_basic>::Release(v8);
      v4 = *a1;
    }
  }
  tip::details::shared_data<0,0,1>::start(v4 + 8, a2);
  return a2;
}
