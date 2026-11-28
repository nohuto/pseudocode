/*
 * XREFs of ?Create@?$CDSA_Base@UMVPTOKENDATA@@@@QAEHH@Z @ 0x698A5F13
 * Callers:
 *     ?_SetDecodeStream@CImageData@@AAEJPAVCDecodeStream@@@Z @ 0x698A5EE3 (-_SetDecodeStream@CImageData@@AAEJPAVCDecodeStream@@@Z.c)
 *     ?ToggleVisibleColumn@CDefView@@UAGXABU_tagpropertykey@@@Z @ 0x69A47060 (-ToggleVisibleColumn@CDefView@@UAGXABU_tagpropertykey@@@Z.c)
 *     ?GetCount@CWindowPropStore@@UAGJPAK@Z @ 0x69ADDAC0 (-GetCount@CWindowPropStore@@UAGJPAK@Z.c)
 *     ?ApplyFolderViewSettingsToView@@YGJPAUITopViewDescription@@PAUIShellView@@@Z @ 0x69AE1052 (-ApplyFolderViewSettingsToView@@YGJPAUITopViewDescription@@PAUIShellView@@@Z.c)
 *     ?GetClipboardData@CMVPRichEditOleCallback@@UAGJPAU_charrange@@KPAPAUIDataObject@@@Z @ 0x69B39310 (-GetClipboardData@CMVPRichEditOleCallback@@UAGJPAU_charrange@@KPAPAUIDataObject@@@Z.c)
 *     ?GetClipboardData@CMVPToken@@UAGJKPAPAUIDataObject@@@Z @ 0x69B393A0 (-GetClipboardData@CMVPToken@@UAGJKPAPAUIDataObject@@@Z.c)
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AAEXXZ @ 0x69B3B566 (-_ExpandSelectedTokens@CMVPEditControl@@AAEXXZ.c)
 *     ?_OnColumnOrderChanged@CListViewHost@@AAEXXZ @ 0x69C057A1 (-_OnColumnOrderChanged@CListViewHost@@AAEXXZ.c)
 *     ?_AddFilterRecord@CFilterTask@@AAEJPBUtagITEMKEY@@W4ITEM_FLAGS@@1@Z @ 0x69C2A419 (-_AddFilterRecord@CFilterTask@@AAEJPBUtagITEMKEY@@W4ITEM_FLAGS@@1@Z.c)
 *     ?_AddItemChangeRecord@CEnumTask@@AAEJPAUtagITEM_CHANGE_RECORD@@@Z @ 0x69C2A48A (-_AddItemChangeRecord@CEnumTask@@AAEJPAUtagITEM_CHANGE_RECORD@@@Z.c)
 * Callees:
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 */

BOOL __thiscall CDSA_Base<MVPTOKENDATA>::Create(HDSA *this, int cItemGrow)
{
  HDSA v3; // eax

  v3 = DSA_Create(20, cItemGrow);
  *this = v3;
  return v3 != 0;
}
