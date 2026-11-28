/*
 * XREFs of ?AppendResetChange@CObservableItemCollectionSink@@QAEXH@Z @ 0x69BC82FB
 * Callers:
 *     ?OnCollectionChanged@CObservableItemCollectionSink@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x69997690 (-OnCollectionChanged@CObservableItemCollectionSink@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnGetCountDone@CObservableItemCollectionSink@@UAGJIW4COUNT_TYPE@@J@Z @ 0x69997740 (-OnGetCountDone@CObservableItemCollectionSink@@UAGJIW4COUNT_TYPE@@J@Z.c)
 *     ?OnCancelled@CObservableItemCollectionSink@@UAGJXZ @ 0x69BCA6B0 (-OnCancelled@CObservableItemCollectionSink@@UAGJXZ.c)
 *     ?OnItemTranslated@CObservableItemCollectionSink@@UAGJPAUIItem@@0@Z @ 0x69BCABC0 (-OnItemTranslated@CObservableItemCollectionSink@@UAGJPAUIItem@@0@Z.c)
 *     ?OnUniqueLeafCountChanged@CObservableItemCollectionSink@@UAGJXZ @ 0x69BCAC50 (-OnUniqueLeafCountChanged@CObservableItemCollectionSink@@UAGJXZ.c)
 *     ?_GetItem@CObservableItemCollection@@AAEJIIPAPAUIInspectable@@@Z @ 0x69BCCEA5 (-_GetItem@CObservableItemCollection@@AAEJIIPAPAUIInspectable@@@Z.c)
 * Callees:
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 *     __Init_thread_footer @ 0x6997C6BC (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x6997C708 (__Init_thread_header.c)
 *     ?_AppendChange@CObservableItemCollectionSink@@AAEXABUCollectionChangeArgs@@@Z @ 0x69BCC035 (-_AppendChange@CObservableItemCollectionSink@@AAEXABUCollectionChangeArgs@@@Z.c)
 */

void __thiscall CObservableItemCollectionSink::AppendResetChange(CObservableItemCollectionSink *this, int a2)
{
  if ( dword_69D47F38 > *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + _tls_index) + 4) )
  {
    _Init_thread_header(&dword_69D47F38);
    if ( dword_69D47F38 == -1 )
    {
      dword_69D42DA8[0] = a2;
      atexit(CObservableItemCollectionSink::AppendResetChange_::_2_::_dynamic_atexit_destructor_for__resetChange__);
      _Init_thread_footer(&dword_69D47F38);
    }
  }
  CObservableItemCollectionSink::_AppendChange(this, (const struct CollectionChangeArgs *)dword_69D42DA8);
}
