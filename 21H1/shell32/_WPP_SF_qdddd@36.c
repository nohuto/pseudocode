/*
 * XREFs of _WPP_SF_qdddd@36 @ 0x69BCEE1A
 * Callers:
 *     ?OnItemsAdded@CObservableItemCollectionSink@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x699978D0 (-OnItemsAdded@CObservableItemCollectionSink@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CObservableItemCollectionSink@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x69997A90 (-OnItemsDeleted@CObservableItemCollectionSink@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall WPP_SF_qdddd(int a1, int a2, uintptr_t StackCookie, int a4, char a5, char a6, char a7, char a8)
{
  int v9; // [esp+0h] [ebp-8h] BYREF

  v9 = a4;
  return _EtwTraceMessage(
           StackCookie,
           HIDWORD(StackCookie),
           43,
           &WPP_69bfbe4208f130c4aa7437497fdb68ab_Traceguids,
           a1,
           &v9);
}
