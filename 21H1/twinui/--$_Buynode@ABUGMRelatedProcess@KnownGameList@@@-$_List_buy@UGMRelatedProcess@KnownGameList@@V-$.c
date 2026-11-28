/*
 * XREFs of ??$_Buynode@ABUGMRelatedProcess@KnownGameList@@@?$_List_buy@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@QAEPAU?$_List_node@UGMRelatedProcess@KnownGameList@@PAX@1@PAU21@0ABUGMRelatedProcess@KnownGameList@@@Z @ 0x101E0947
 * Callers:
 *     ?GetGameRelatedFromGcsData@AutoGameProfile@@YGJPBGKPAKPAPAUGMRelatedProcess@KnownGameList@@@Z @ 0x101E09A4 (-GetGameRelatedFromGcsData@AutoGameProfile@@YGJPBGKPAKPAPAUGMRelatedProcess@KnownGameList@@@Z.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@@std@@QAEPAU?$_List_node@UGMRelatedProcess@KnownGameList@@PAX@2@PAU32@0@Z @ 0x101E0D8B (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@UGMRelatedProcess@KnownGameList@@V-$allocator@U.c)
 */

int __stdcall std::_List_buy<KnownGameList::GMRelatedProcess>::_Buynode<KnownGameList::GMRelatedProcess const &>(
        int a1,
        int a2,
        const void *a3)
{
  int result; // eax

  result = std::_List_alloc<0,std::_List_base_types<KnownGameList::GMRelatedProcess>>::_Buynode0(a1, a2);
  qmemcpy((void *)(result + 8), a3, 0x3Eu);
  return result;
}
