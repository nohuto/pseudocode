/*
 * XREFs of ?OnItemMoved@CObservableItemCollectionSink@@UAGJPAUIItem@@0@Z @ 0x69BCAB10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_AppendChange@CObservableItemCollectionSink@@AAEXABUCollectionChangeArgs@@@Z @ 0x69BCC035 (-_AppendChange@CObservableItemCollectionSink@@AAEXABUCollectionChangeArgs@@@Z.c)
 *     _WPP_SF_qd@24 @ 0x69BCED2A (_WPP_SF_qd@24.c)
 */

int __fastcall CObservableItemCollectionSink::OnItemMoved(
        int a1,
        int a2,
        CObservableItemCollectionSink *this,
        struct IItem *a4,
        struct IItem *a5)
{
  void *v5; // ecx
  _DWORD v7[2]; // [esp+10h] [ebp-28h] BYREF
  _DWORD v8[2]; // [esp+18h] [ebp-20h] BYREF
  struct IItem *v9; // [esp+20h] [ebp-18h] BYREF
  int v10[5]; // [esp+24h] [ebp-14h] BYREF

  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 16, a2, (int)this, *((_BYTE *)this + 61));
  if ( *((_BYTE *)this + 61) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (int)v5,
        (const EVENT_DESCRIPTOR *)Shell32_ObservableCollection_OnItemMoved,
        (int)v5,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v8);
    v7[1] = 4;
    v7[0] = 0;
    v8[0] = 0;
    v8[1] = 0;
    v9 = a4;
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)&v9);
    v10[0] = (int)a5;
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(v10);
    v10[4] = 0;
    CObservableItemCollectionSink::_AppendChange(this, (const struct CollectionChangeArgs *)v7);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(v10);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v9);
  }
  return 0;
}
