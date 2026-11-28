/*
 * XREFs of ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1801023CC
 * Callers:
 *     ReadStateAtomValue @ 0x18000D780 (ReadStateAtomValue.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x1800106B8 (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x180010A80 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ??RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z @ 0x18003DE4C (--RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ @ 0x18003E114 (-EnumerateNextItem@-$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18003C334 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18003E4A8 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x180102108 (-GetPackageFamilyName@Logging@@CA-BJIPEAG@Z.c)
 */

__int64 __fastcall Logging::LogReadSettingError(__int64 a1)
{
  int v1; // edi
  unsigned int PackageFamilyName; // ebx
  int v4; // eax
  char *v5; // [rsp+28h] [rbp-C0h]
  int v6; // [rsp+30h] [rbp-B8h]
  unsigned __int16 v7[72]; // [rsp+40h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v1 = a1;
  PackageFamilyName = Logging::GetPackageFamilyName(a1, v7);
  if ( (PackageFamilyName & 0x80000000) != 0 )
  {
    LODWORD(v5) = v1;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x70,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)PackageFamilyName,
      (__int64)"GetPackageFamilyName 0x%0x",
      v5);
    return PackageFamilyName;
  }
  v4 = Logging::LogEvent(&APPMODELSTATE_READSETTING_ERROR_EVENT, (char *)v7, v1);
  PackageFamilyName = v4;
  if ( v4 < 0 )
  {
    v6 = v1;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x72,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v4,
      (__int64)"LogEvent %ws hr 0x%0x",
      (const char *)v7,
      v6);
    return PackageFamilyName;
  }
  return 0LL;
}
