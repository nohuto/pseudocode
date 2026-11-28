/*
 * XREFs of ?_OnLiveItemCountChanged@CObservableItemCollectionSink@@AAEXXZ @ 0x69BCDB1A
 * Callers:
 *     ?OnCollectionChanged@CObservableItemCollectionSink@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x69997690 (-OnCollectionChanged@CObservableItemCollectionSink@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnItemsAdded@CObservableItemCollectionSink@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x699978D0 (-OnItemsAdded@CObservableItemCollectionSink@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CObservableItemCollectionSink@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x69997A90 (-OnItemsDeleted@CObservableItemCollectionSink@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     BeginInvoke__lambda_0b876131fd8aafbc3fc1686fae56ed6c___ @ 0x69BC5794 (BeginInvoke__lambda_0b876131fd8aafbc3fc1686fae56ed6c___.c)
 */

void __thiscall CObservableItemCollectionSink::_OnLiveItemCountChanged(void **this)
{
  void **v2; // [esp+10h] [ebp-14h] BYREF
  int v3[3]; // [esp+14h] [ebp-10h] BYREF
  int v4; // [esp+20h] [ebp-4h]

  if ( *((_BYTE *)this + 62) )
  {
    v2 = this;
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)&v2);
    v4 = 0;
    v3[0] = (int)this;
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(v3);
    LOBYTE(v4) = 1;
    BeginInvoke__lambda_0b876131fd8aafbc3fc1686fae56ed6c_(this[8]);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v3);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v2);
  }
}
