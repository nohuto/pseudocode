/*
 * XREFs of ?start@?$tip_test@V?$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@details@tip@@@tip@@QEAA?AU_GUID@@XZ @ 0x180145C74
 * Callers:
 *     ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z @ 0x180142064 (-_RemoveDesktopSpotlightIcon@@YAJ_N@Z.c)
 * Callees:
 *     ??0?$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@details@tip@@QEAA@XZ @ 0x18013C054 (--0-$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@details.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@details@tip@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18013C9E8 (--1-$com_ptr_t@V-$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@.c)
 *     ?Release@?$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@details@tip@@AEAAKXZ @ 0x18013EB30 (-Release@-$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@d.c)
 *     ?start@?$shared_data@$0A@$0A@$00@details@tip@@AEAA?AU_GUID@@XZ @ 0x180145AA8 (-start@-$shared_data@$0A@$0A@$00@details@tip@@AEAA-AU_GUID@@XZ.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x1801DD2FC (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

_OWORD *__fastcall tip::tip_test<tip::details::merged_data<_tip_DisableSpotlightCollectionTest_attributes,tip::test_data_basic>>::start(
        volatile signed __int32 **a1,
        _OWORD *a2)
{
  volatile signed __int32 *v4; // rax
  LPVOID v5; // rax
  wil::details::in1diag3 *v6; // rcx
  __int64 v7; // rax
  volatile signed __int32 *v8; // rcx
  void *v10; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a1;
  if ( !*a1 )
    goto LABEL_6;
  if ( *((_QWORD *)v4 + 30) || (v4[18] & 0x100) != 0 )
  {
    *a1 = 0LL;
    tip::details::merged_data<_tip_DisableSpotlightCollectionTest_attributes,tip::test_data_basic>::Release(v4);
    v4 = *a1;
  }
  if ( !v4 )
  {
LABEL_6:
    v5 = CoTaskMemAlloc(0x150uLL);
    if ( !v5 )
      wil::details::in1diag3::FailFastImmediate_Unexpected(v6);
    v7 = tip::details::merged_data<_tip_DisableSpotlightCollectionTest_attributes,tip::test_data_basic>::merged_data<_tip_DisableSpotlightCollectionTest_attributes,tip::test_data_basic>((__int64)v5);
    v10 = 0LL;
    v8 = *a1;
    *a1 = (volatile signed __int32 *)v7;
    if ( v8 )
      tip::details::merged_data<_tip_DisableSpotlightCollectionTest_attributes,tip::test_data_basic>::Release(v8);
    wil::com_ptr_t<tip::details::merged_data<_tip_DisableSpotlightCollectionTest_attributes,tip::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip::details::merged_data<_tip_DisableSpotlightCollectionTest_attributes,tip::test_data_basic>,wil::err_returncode_policy>(&v10);
  }
  tip::details::shared_data<0,0,1>::start((__int64)(*a1 + 2), a2);
  return a2;
}
