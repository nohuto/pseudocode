/*
 * XREFs of ?OnPrepareDone@CObservableItemCollectionSink@@UAGJIJ@Z @ 0x69BCAC10
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CObservableItemCollectionSink::OnPrepareDone(
        void *ecx0,
        CObservableItemCollectionSink *this,
        unsigned int a3,
        int a4)
{
  _BYTE v5[16]; // [esp+0h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)ecx0,
      (const EVENT_DESCRIPTOR *)Shell32_ObservableCollection_OnPrepareDone,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  return 0;
}
