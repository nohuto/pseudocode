/*
 * XREFs of ?OnCollectionChanged@CObservableItemCollectionSink@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x180400C50
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x1803FE1A0 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 *     ?_OnLiveItemCountChanged@CObservableItemCollectionSink@@AEAAXXZ @ 0x1804059CC (-_OnLiveItemCountChanged@CObservableItemCollectionSink@@AEAAXXZ.c)
 *     WPP_SF_qddd @ 0x1804074A0 (WPP_SF_qddd.c)
 */

__int64 __fastcall CObservableItemCollectionSink::OnCollectionChanged(unsigned __int8 *a1, int a2, __int64 a3)
{
  int v3; // edi
  CPublishedItemsService *v6; // rcx
  _BYTE v8[16]; // [rsp+40h] [rbp-28h] BYREF

  v3 = a3;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
  {
    WPP_SF_qddd(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, a3, a1, a2, a3, a1[109]);
  }
  if ( v3 != 1 )
    CObservableItemCollectionSink::_OnLiveItemCountChanged((CObservableItemCollectionSink *)a1);
  if ( a1[109] )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)v6,
        &Shell32_ObservableCollection_OnCollectionChanged,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v8);
    CObservableItemCollectionSink::AppendResetChange((CObservableItemCollectionSink *)a1, a2);
  }
  return 0LL;
}
