/*
 * XREFs of _WPP_SF_qddd@32 @ 0x69BCEDC5
 * Callers:
 *     ?OnCollectionChanged@CObservableItemCollectionSink@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x69997690 (-OnCollectionChanged@CObservableItemCollectionSink@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnGetCountDone@CObservableItemCollectionSink@@UAGJIW4COUNT_TYPE@@J@Z @ 0x69997740 (-OnGetCountDone@CObservableItemCollectionSink@@UAGJIW4COUNT_TYPE@@J@Z.c)
 *     ?GetAt@CObservableItemCollection@@UAGJIPAPAUIInspectable@@@Z @ 0x69BC8F50 (-GetAt@CObservableItemCollection@@UAGJIPAPAUIInspectable@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall WPP_SF_qddd(int a1, int a2, uintptr_t StackCookie, int a4, char a5, char a6, char a7)
{
  int v8; // [esp+0h] [ebp-8h] BYREF

  v8 = a4;
  return _EtwTraceMessage(
           StackCookie,
           HIDWORD(StackCookie),
           43,
           &WPP_69bfbe4208f130c4aa7437497fdb68ab_Traceguids,
           a1,
           &v8);
}
