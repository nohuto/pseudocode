/*
 * XREFs of ?OnItemTranslated@CObservableItemCollectionSink@@UAGJPAUIItem@@0@Z @ 0x69BCABC0
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QAEXH@Z @ 0x69BC82FB (-AppendResetChange@CObservableItemCollectionSink@@QAEXH@Z.c)
 */

int __thiscall CObservableItemCollectionSink::OnItemTranslated(
        void *ecx0,
        CObservableItemCollectionSink *this,
        struct IItem *a3,
        struct IItem *a4)
{
  _BYTE v5[16]; // [esp+4h] [ebp-14h] BYREF

  if ( *((_BYTE *)this + 61) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (int)ecx0,
        (const EVENT_DESCRIPTOR *)Shell32_ObservableCollection_OnItemTranslated,
        (int)ecx0,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v5);
    CObservableItemCollectionSink::AppendResetChange(this, 0);
  }
  return 0;
}
