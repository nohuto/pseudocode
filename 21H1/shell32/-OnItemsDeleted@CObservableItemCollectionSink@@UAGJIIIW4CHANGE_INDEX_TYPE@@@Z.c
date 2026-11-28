/*
 * XREFs of ?OnItemsDeleted@CObservableItemCollectionSink@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x69997A90
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ??1CollectionChangeArgs@@QAE@XZ @ 0x6997B8E8 (--1CollectionChangeArgs@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_AppendChange@CObservableItemCollectionSink@@AAEXABUCollectionChangeArgs@@@Z @ 0x69BCC035 (-_AppendChange@CObservableItemCollectionSink@@AAEXABUCollectionChangeArgs@@@Z.c)
 *     ?_OnLiveItemCountChanged@CObservableItemCollectionSink@@AAEXXZ @ 0x69BCDB1A (-_OnLiveItemCountChanged@CObservableItemCollectionSink@@AAEXXZ.c)
 *     _WPP_SF_qdddd@36 @ 0x69BCEE1A (_WPP_SF_qdddd@36.c)
 */

int __fastcall CObservableItemCollectionSink::OnItemsDeleted(int a1, int a2, char *a3, int a4, int a5, int a6, int a7)
{
  int v7; // ecx
  _DWORD v9[2]; // [esp+10h] [ebp-28h] BYREF
  _DWORD v10[8]; // [esp+18h] [ebp-20h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
    WPP_SF_qdddd(*((_QWORD *)WPP_GLOBAL_Control + 2), 15, a2, (int)a3, a4, a5, a6, a3[61]);
  CObservableItemCollectionSink::_OnLiveItemCountChanged((CObservableItemCollectionSink *)a3);
  if ( a3[61] )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v7,
        (const EVENT_DESCRIPTOR *)Shell32_ObservableCollection_OnItemsDeleted,
        v7,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v10);
    v9[0] = a4;
    v9[1] = 3;
    v10[0] = a5;
    v10[1] = a6;
    v10[2] = 0;
    v10[3] = 0;
    v10[7] = 0;
    CObservableItemCollectionSink::_AppendChange(
      (CObservableItemCollectionSink *)a3,
      (const struct CollectionChangeArgs *)v9);
    CollectionChangeArgs::~CollectionChangeArgs((CollectionChangeArgs *)v9);
  }
  return 0;
}
