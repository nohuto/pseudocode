/*
 * XREFs of ?_GetCharacterSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3B91A
 * Callers:
 *     ?GetContextMenu@CMVPRichEditOleCallback@@UAGJGPAUIOleObject@@PAU_charrange@@PAPAUHMENU__@@@Z @ 0x69B39450 (-GetContextMenu@CMVPRichEditOleCallback@@UAGJGPAUIOleObject@@PAU_charrange@@PAPAUHMENU__@@@Z.c)
 *     ?OnItemPreview@CMVPEditControl@@UAGJPBG@Z @ 0x69B39DD0 (-OnItemPreview@CMVPEditControl@@UAGJPBG@Z.c)
 *     ?OnItemUnSelected@CMVPEditControl@@UAGJPBG@Z @ 0x69B3A0B0 (-OnItemUnSelected@CMVPEditControl@@UAGJPBG@Z.c)
 *     ?_CorrectPosLanguageOption@CMVPEditControl@@AAEXXZ @ 0x69B3ABD5 (-_CorrectPosLanguageOption@CMVPEditControl@@AAEXXZ.c)
 *     ?_DropTokens@CMVPEditControl@@AAEJPBV?$CDSA@UMVPTOKENDATA@@@@H@Z @ 0x69B3AEC2 (-_DropTokens@CMVPEditControl@@AAEJPBV-$CDSA@UMVPTOKENDATA@@@@H@Z.c)
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AAEXXZ @ 0x69B3B566 (-_ExpandSelectedTokens@CMVPEditControl@@AAEXXZ.c)
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AAEJPAU_charrange@@H@Z @ 0x69B3B9D1 (-_GetCurrentSegmentRange@CMVPEditControl@@AAEJPAU_charrange@@H@Z.c)
 *     ?_GetRestorableSelection@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3BDD8 (-_GetRestorableSelection@CMVPEditControl@@AAEXPAU_charrange@@@Z.c)
 *     ?_GetTokenSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3BEF6 (-_GetTokenSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z.c)
 *     ?_OnEditExpandKey@CMVPEditControl@@AAEJH@Z @ 0x69B3CAF2 (-_OnEditExpandKey@CMVPEditControl@@AAEJH@Z.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AAEXXZ @ 0x69B3E93C (-_UpdatePromptString@CMVPEditControl@@AAEXXZ.c)
 *     ?_UpdateSnapshots@CMVPEditControl@@AAEJXZ @ 0x69B3EA22 (-_UpdateSnapshots@CMVPEditControl@@AAEJXZ.c)
 *     ?_UpdateToMCComplete@CMVPEditControl@@AAEJXZ @ 0x69B3EA80 (-_UpdateToMCComplete@CMVPEditControl@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CMVPEditControl::_GetCharacterSelRange(HWND *this, struct _charrange *a2)
{
  WPARAM v3; // [esp-8h] [ebp-10h]
  LPARAM v4; // [esp+0h] [ebp-8h]

  HIDWORD(v3) = a2;
  LODWORD(v3) = 0;
  SendMessageW(this[54], 0x434u, v3, v4);
  if ( a2->cpMax > GetWindowTextLengthW(this[54]) )
    a2->cpMax = GetWindowTextLengthW(this[54]);
}
