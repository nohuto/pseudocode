/*
 * XREFs of ??$_Insert@AAPAUHWINEVENTHOOK__@@AAPAVGamingOverlayExperienceManager@@@?$list@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@2@@std@@QAEXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@std@@@std@@U_Iterator_base0@2@@1@AAPAUHWINEVENTHOOK__@@AAPAVGamingOverlayExperienceManager@@@Z @ 0x10269E58
 * Callers:
 *     ??0?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@QAE@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@Z @ 0x1026B085 (--0-$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@QAE@PAUHWINEVENTHOOK__@@PAVGamingOver.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     ??$_Buynode@AAPAUHWINEVENTHOOK__@@AAPAVGamingOverlayExperienceManager@@@?$_List_buy@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@2@@std@@QAEPAU?$_List_node@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@PAX@1@PAU21@0AAPAUHWINEVENTHOOK__@@AAPAVGamingOverlayExperienceManager@@@Z @ 0x10269DBA (--$_Buynode@AAPAUHWINEVENTHOOK__@@AAPAVGamingOverlayExperienceManager@@@-$_List_buy@U-$pair@QAUH.c)
 */

_DWORD *__stdcall std::list<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>::_Insert<HWINEVENTHOOK__ * &,GamingOverlayExperienceManager * &>(
        int a1,
        _DWORD *a2,
        _DWORD *a3)
{
  _DWORD *v3; // edx
  _DWORD *result; // eax

  v3 = std::_List_buy<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>::_Buynode<HWINEVENTHOOK__ * &,GamingOverlayExperienceManager * &>(
         (_DWORD *)a1,
         *(_DWORD **)(a1 + 4),
         a2,
         a3);
  if ( dword_1043C29C == 268435454 )
    std::_Xlength_error("list<T> too long");
  ++dword_1043C29C;
  *(_DWORD *)(a1 + 4) = v3;
  result = (_DWORD *)v3[1];
  *result = v3;
  return result;
}
