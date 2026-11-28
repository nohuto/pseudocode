/*
 * XREFs of ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UViewHWNDPair@@V?$allocator@UViewHWNDPair@@@std@@@std@@@std@@QAEPAU?$_List_node@UViewHWNDPair@@PAX@2@PAU32@0@Z @ 0x100AC79F
 * Callers:
 *     ??0?$_Hash@V?$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PAUHWINEVENTHOOK__@@U?$hash@PAUHWINEVENTHOOK__@@@std@@U?$equal_to@PAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QAE@ABV?$_Uhash_compare@PAUHWINEVENTHOOK__@@U?$hash@PAUHWINEVENTHOOK__@@@std@@U?$equal_to@PAUHWINEVENTHOOK__@@@3@@1@ABV?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@1@@Z @ 0x100A7CC0 (--0-$_Hash@V-$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@V-$_Uhash_comp.c)
 *     ??0CompactOverlayPositioner@@QAE@XZ @ 0x100E990E (--0CompactOverlayPositioner@@QAE@XZ.c)
 *     ??$_Buynode@UViewSizeConstraintsPair@@@?$_List_buy@UViewSizeConstraintsPair@@V?$allocator@UViewSizeConstraintsPair@@@std@@@std@@QAEPAU?$_List_node@UViewSizeConstraintsPair@@PAX@1@PAU21@0$$QAUViewSizeConstraintsPair@@@Z @ 0x101EA16F (--$_Buynode@UViewSizeConstraintsPair@@@-$_List_buy@UViewSizeConstraintsPair@@V-$allocator@UViewS.c)
 *     ??$_Buynode@AAPAUHWINEVENTHOOK__@@AAPAVGamingOverlayExperienceManager@@@?$_List_buy@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@2@@std@@QAEPAU?$_List_node@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@PAX@1@PAU21@0AAPAUHWINEVENTHOOK__@@AAPAVGamingOverlayExperienceManager@@@Z @ 0x10269DBA (--$_Buynode@AAPAUHWINEVENTHOOK__@@AAPAVGamingOverlayExperienceManager@@@-$_List_buy@U-$pair@QAUH.c)
 * Callees:
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_DWORD *__stdcall std::_List_alloc<0,std::_List_base_types<ViewHWNDPair>>::_Buynode0(_DWORD *a1, _DWORD *a2)
{
  _DWORD *result; // eax
  _DWORD *v3; // ecx
  _DWORD *v4; // edx

  result = operator new(0x10u);
  if ( !result )
    std::_Xbad_alloc();
  v3 = a1;
  if ( a1 )
  {
    v4 = a2;
  }
  else
  {
    v3 = result;
    v4 = result;
  }
  *result = v3;
  result[1] = v4;
  return result;
}
