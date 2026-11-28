/*
 * XREFs of ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x18000DA00
 * Callers:
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18000D20C (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x1800106B8 (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x180010954 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x180010A80 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x18003C638 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     ??RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z @ 0x18003DE3C (--RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ @ 0x18003E104 (-EnumerateNextItem@-$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180045C2C (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x180064D38 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x1800742B8 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z.c)
 *     ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x1800883AC (-DeleteContainerKey@StateContainer@@QEAAJPEBG@Z.c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x180105128 (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x180106480 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CommonHelper::ConvertToStateError(int a1, unsigned int a2)
{
  switch ( a1 )
  {
    case 0:
      return 0LL;
    case -2147024894:
      return 2147946712LL;
    case -2147024864:
      return (unsigned int)-2147024864;
  }
  return a2;
}
