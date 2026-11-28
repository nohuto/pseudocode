/*
 * XREFs of ?_ReplaceSel@CMVPEditControl@@AAEXPBGH@Z @ 0x69B3DE7D
 * Callers:
 *     ?OnItemPreview@CMVPEditControl@@UAGJPBG@Z @ 0x69B39DD0 (-OnItemPreview@CMVPEditControl@@UAGJPBG@Z.c)
 *     ?OnItemUnSelected@CMVPEditControl@@UAGJPBG@Z @ 0x69B3A0B0 (-OnItemUnSelected@CMVPEditControl@@UAGJPBG@Z.c)
 *     ?_DropTokens@CMVPEditControl@@AAEJPBV?$CDSA@UMVPTOKENDATA@@@@H@Z @ 0x69B3AEC2 (-_DropTokens@CMVPEditControl@@AAEJPBV-$CDSA@UMVPTOKENDATA@@@@H@Z.c)
 *     ?_HidePromptText@CMVPEditControl@@AAEXXZ @ 0x69B3C0A9 (-_HidePromptText@CMVPEditControl@@AAEXXZ.c)
 *     ?_RemoveToken@CMVPEditControl@@AAEJPBGPAH@Z @ 0x69B3DCE5 (-_RemoveToken@CMVPEditControl@@AAEJPBGPAH@Z.c)
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AAEXJJPBG@Z @ 0x69B3DF99 (-_ReplaceTextAndRestoreSelection@CMVPEditControl@@AAEXJJPBG@Z.c)
 *     ?_ShowPromptText@CMVPEditControl@@AAEXXZ @ 0x69B3E3D0 (-_ShowPromptText@CMVPEditControl@@AAEXXZ.c)
 *     ?_TokenizeSelection@CMVPEditControl@@AAEJPAJPAU_charrange@@@Z @ 0x69B3E60A (-_TokenizeSelection@CMVPEditControl@@AAEJPAJPAU_charrange@@@Z.c)
 * Callees:
 *     ?_ReplaceSelInSnapshot@CMVPEditControl@@AAEJPBG@Z @ 0x69B3DEBE (-_ReplaceSelInSnapshot@CMVPEditControl@@AAEJPBG@Z.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AAEJXZ @ 0x69B3E7EE (-_UpdateCurrentText@CMVPEditControl@@AAEJXZ.c)
 */

void __thiscall CMVPEditControl::_ReplaceSel(HWND *this, unsigned __int16 *a2, unsigned int wParam)
{
  const unsigned __int16 *v3; // esi
  LPARAM v5; // [esp+0h] [ebp-8h]

  v3 = a2;
  if ( !a2 )
    v3 = &pszSubIdList;
  if ( CMVPEditControl::_ReplaceSelInSnapshot((CMVPEditControl *)this, v3) >= 0 )
    SendMessageW(this[54], 0xC2u, __PAIR64__((unsigned int)v3, wParam), v5);
  CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
}
