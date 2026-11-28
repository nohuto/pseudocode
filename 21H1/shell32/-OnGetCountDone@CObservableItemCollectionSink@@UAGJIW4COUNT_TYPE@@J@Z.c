/*
 * XREFs of ?OnGetCountDone@CObservableItemCollectionSink@@UAGJIW4COUNT_TYPE@@J@Z @ 0x69997740
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QAEXH@Z @ 0x69BC82FB (-AppendResetChange@CObservableItemCollectionSink@@QAEXH@Z.c)
 *     _WPP_SF_qddd@32 @ 0x69BCEDC5 (_WPP_SF_qddd@32.c)
 */

int __fastcall CObservableItemCollectionSink::OnGetCountDone(
        int a1,
        int a2,
        CObservableItemCollectionSink *a3,
        int a4,
        char a5,
        char a6)
{
  _BYTE v7[16]; // [esp+4h] [ebp-14h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_qddd(*((_QWORD *)WPP_GLOBAL_Control + 2), 13, a2, (int)a3, a4, a5, a6);
  *((_BYTE *)a3 + 61) = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      (const EVENT_DESCRIPTOR *)Shell32_ObservableCollection_OnGetCountDone,
      a1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  CObservableItemCollectionSink::AppendResetChange(a3, a4);
  return 0;
}
