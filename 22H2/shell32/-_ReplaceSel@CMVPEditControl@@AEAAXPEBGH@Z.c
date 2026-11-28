/*
 * XREFs of ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x180355D10
 * Callers:
 *     ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z @ 0x180350770 (-OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x180350AD0 (-OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?_DropTokens@CMVPEditControl@@AEAAJPEBV?$CDSA@UMVPTOKENDATA@@@@H@Z @ 0x180351CD8 (-_DropTokens@CMVPEditControl@@AEAAJPEBV-$CDSA@UMVPTOKENDATA@@@@H@Z.c)
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ @ 0x18035385C (-_HidePromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z @ 0x180355B4C (-_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z.c)
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z @ 0x180355EB8 (-_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z.c)
 *     ?_ShowPromptText@CMVPEditControl@@AEAAXXZ @ 0x18035645C (-_ShowPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z @ 0x18035674C (-_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z.c)
 * Callees:
 *     ?_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z @ 0x180355D80 (-_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z.c)
 */

void __fastcall CMVPEditControl::_ReplaceSel(HWND *this, const unsigned __int16 *a2, int a3)
{
  WPARAM v3; // rsi
  const unsigned __int16 *v4; // rdi

  v3 = a3;
  v4 = a2;
  if ( !a2 )
    v4 = &pszStart;
  if ( CMVPEditControl::_ReplaceSelInSnapshot((CMVPEditControl *)this, v4) >= 0 )
    SendMessageW(this[44], 0xC2u, v3, (LPARAM)v4);
  CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
}
