/*
 * XREFs of ??$_Buynode@AAPAUHWINEVENTHOOK__@@AAPAVGamingOverlayExperienceManager@@@?$_List_buy@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@2@@std@@QAEPAU?$_List_node@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@PAX@1@PAU21@0AAPAUHWINEVENTHOOK__@@AAPAVGamingOverlayExperienceManager@@@Z @ 0x10269DBA
 * Callers:
 *     ??$_Insert@AAPAUHWINEVENTHOOK__@@AAPAVGamingOverlayExperienceManager@@@?$list@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@2@@std@@QAEXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@std@@@std@@U_Iterator_base0@2@@1@AAPAUHWINEVENTHOOK__@@AAPAVGamingOverlayExperienceManager@@@Z @ 0x10269E58 (--$_Insert@AAPAUHWINEVENTHOOK__@@AAPAVGamingOverlayExperienceManager@@@-$list@U-$pair@QAUHWINEVE.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UViewHWNDPair@@V?$allocator@UViewHWNDPair@@@std@@@std@@@std@@QAEPAU?$_List_node@UViewHWNDPair@@PAX@2@PAU32@0@Z @ 0x100AC79F (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@UViewHWNDPair@@V-$allocator@UViewHWNDPair@@@std.c)
 */

_DWORD *__stdcall std::_List_buy<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>::_Buynode<HWINEVENTHOOK__ * &,GamingOverlayExperienceManager * &>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  _DWORD *result; // eax

  result = std::_List_alloc<0,std::_List_base_types<ViewHWNDPair>>::_Buynode0(a1, a2);
  result[2] = *a3;
  result[3] = *a4;
  return result;
}
