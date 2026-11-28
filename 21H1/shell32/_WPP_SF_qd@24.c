/*
 * XREFs of _WPP_SF_qd@24 @ 0x69BCED2A
 * Callers:
 *     ?OnItemsAdded@CObservableItemCollection@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x699977C0 (-OnItemsAdded@CObservableItemCollection@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CObservableItemCollection@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x69997980 (-OnItemsDeleted@CObservableItemCollection@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemMoved@CObservableItemCollectionSink@@UAGJPAUIItem@@0@Z @ 0x69BCAB10 (-OnItemMoved@CObservableItemCollectionSink@@UAGJPAUIItem@@0@Z.c)
 *     ?ProcessResetEvent@@YGXIIPAUINotificationDispatcher@@PAUIItemCollection@@PAVCObservableItemCollectionSink@@PAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x69BCAE5A (-ProcessResetEvent@@YGXIIPAUINotificationDispatcher@@PAUIItemCollection@@PAVCObservableItemColle.c)
 *     ?_GetCurrentSizeAndVersion@CObservableItemCollection@@AAEJPAI0@Z @ 0x69BCCB27 (-_GetCurrentSizeAndVersion@CObservableItemCollection@@AAEJPAI0@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall WPP_SF_qd(int a1, int a2, uintptr_t StackCookie, int a4, char a5)
{
  int v6; // [esp+0h] [ebp-8h] BYREF

  v6 = a4;
  return _EtwTraceMessage(
           StackCookie,
           HIDWORD(StackCookie),
           43,
           &WPP_69bfbe4208f130c4aa7437497fdb68ab_Traceguids,
           a1,
           &v6);
}
