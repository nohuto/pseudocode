/*
 * XREFs of WPP_SF_qddd @ 0x1804074A0
 * Callers:
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1803FEEF0 (-GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z.c)
 *     ?OnCollectionChanged@CObservableItemCollectionSink@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x180400C50 (-OnCollectionChanged@CObservableItemCollectionSink@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnGetCountDone@CObservableItemCollectionSink@@UEAAJIW4COUNT_TYPE@@J@Z @ 0x180400D20 (-OnGetCountDone@CObservableItemCollectionSink@@UEAAJIW4COUNT_TYPE@@J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_qddd(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // [rsp+70h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_69bfbe4208f130c4aa7437497fdb68ab_Traceguids, a2, &v5);
}
