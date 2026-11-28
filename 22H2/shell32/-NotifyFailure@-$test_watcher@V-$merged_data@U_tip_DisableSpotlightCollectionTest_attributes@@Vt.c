/*
 * XREFs of ?NotifyFailure@?$test_watcher@V?$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@details@tip@@@tip@@EEAA_NAEBUFailureInfo@wil@@@Z @ 0x18013EAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800C4920 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?end_update@?$shared_data@$0A@$0A@$00@details@tip@@AEAAXXZ @ 0x180143F48 (-end_update@-$shared_data@$0A@$0A@$00@details@tip@@AEAAXXZ.c)
 *     ?push_back@?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@QEAA_N$$QEAVStoredFailureInfo@wil@@@Z @ 0x180144BE8 (-push_back@-$vector_nothrow@VStoredFailureInfo@wil@@@tip@@QEAA_N$$QEAVStoredFailureInfo@wil@@@Z.c)
 *     ??0StoredFailureInfo@wil@@QEAA@AEBUFailureInfo@1@@Z @ 0x1801DAB4C (--0StoredFailureInfo@wil@@QEAA@AEBUFailureInfo@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall tip::test_watcher<tip::details::merged_data<_tip_DisableSpotlightCollectionTest_attributes,tip::test_data_basic>>::NotifyFailure(
        __int64 a1,
        const struct wil::FailureInfo *a2)
{
  __int64 v3; // rdi
  bool v4; // bl
  _BYTE v6[144]; // [rsp+20h] [rbp-A8h] BYREF
  volatile signed __int32 *v7; // [rsp+B0h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(a1 + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)(v3 + 200));
  if ( (*(_DWORD *)(v3 + 72) & 0x100) == 0 )
  {
    wil::StoredFailureInfo::StoredFailureInfo((wil::StoredFailureInfo *)v6, a2);
    v4 = (unsigned __int8)tip::vector_nothrow<wil::StoredFailureInfo>::push_back(v3 + 80, v6) == 0;
    wil::details::shared_buffer::reset(&v7);
    if ( v4 )
      *(_DWORD *)(v3 + 72) |= 0x100000u;
  }
  tip::details::shared_data<0,0,1>::end_update(v3 + 8);
  return 0;
}
