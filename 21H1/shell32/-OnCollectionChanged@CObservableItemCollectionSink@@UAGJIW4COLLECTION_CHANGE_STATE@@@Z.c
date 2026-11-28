/*
 * XREFs of ?OnCollectionChanged@CObservableItemCollectionSink@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x69997690
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QAEXH@Z @ 0x69BC82FB (-AppendResetChange@CObservableItemCollectionSink@@QAEXH@Z.c)
 *     ?_OnLiveItemCountChanged@CObservableItemCollectionSink@@AAEXXZ @ 0x69BCDB1A (-_OnLiveItemCountChanged@CObservableItemCollectionSink@@AAEXXZ.c)
 *     _WPP_SF_qddd@32 @ 0x69BCEDC5 (_WPP_SF_qddd@32.c)
 */

int __fastcall CObservableItemCollectionSink::OnCollectionChanged(int a1, int a2, char *a3, int a4, int a5)
{
  void *v5; // ecx
  _BYTE v7[16]; // [esp+4h] [ebp-14h] BYREF

  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
    WPP_SF_qddd(*((_QWORD *)WPP_GLOBAL_Control + 2), 12, a2, (int)a3, a4, a5, a3[61]);
  if ( a5 != 1 )
    CObservableItemCollectionSink::_OnLiveItemCountChanged((CObservableItemCollectionSink *)a3);
  if ( a3[61] )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (int)v5,
        (const EVENT_DESCRIPTOR *)Shell32_ObservableCollection_OnCollectionChanged,
        (int)v5,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v7);
    CObservableItemCollectionSink::AppendResetChange((CObservableItemCollectionSink *)a3, a4);
  }
  return 0;
}
