/*
 * XREFs of ?_GetRestorableSelection@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3BDD8
 * Callers:
 *     ?OnItemUnSelected@CMVPEditControl@@UAGJPBG@Z @ 0x69B3A0B0 (-OnItemUnSelected@CMVPEditControl@@UAGJPBG@Z.c)
 *     ?_HidePromptText@CMVPEditControl@@AAEXXZ @ 0x69B3C0A9 (-_HidePromptText@CMVPEditControl@@AAEXXZ.c)
 *     ?_OnEditThemeChanged@CMVPEditControl@@AAEXPAUHWND__@@@Z @ 0x69B3D17A (-_OnEditThemeChanged@CMVPEditControl@@AAEXPAUHWND__@@@Z.c)
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AAEXJJPBG@Z @ 0x69B3DF99 (-_ReplaceTextAndRestoreSelection@CMVPEditControl@@AAEXJJPBG@Z.c)
 *     ?_TokenizeFreeText@CMVPEditControl@@AAEJJ@Z @ 0x69B3E517 (-_TokenizeFreeText@CMVPEditControl@@AAEJJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3B91A (-_GetCharacterSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z.c)
 */

void __userpurge CMVPEditControl::_GetRestorableSelection(HWND *this@<ecx>, int a2@<ebx>, struct _charrange *a3)
{
  LONG cpMax; // eax
  LONG v5; // ecx
  WPARAM v6; // [esp-Ch] [ebp-1Ch]
  LPARAM v7; // [esp-4h] [ebp-14h]
  LPARAM v8; // [esp-4h] [ebp-14h]
  LPARAM v9; // [esp-4h] [ebp-14h]
  WPARAM wParam; // [esp+8h] [ebp-8h] BYREF

  CMVPEditControl::_GetCharacterSelRange(this, a3);
  cpMax = a3->cpMax;
  if ( cpMax == -1 )
  {
    cpMax = GetWindowTextLengthW(this[54]);
    a3->cpMax = cpMax;
  }
  if ( a3->cpMin != cpMax )
  {
    LODWORD(v7) = a2;
    SendMessageW(this[54], 0xB1u, 0xFFFFFFFFuLL, v7);
    LODWORD(wParam) = 0;
    SendMessageW(this[54], 0xB0u, (unsigned int)&wParam, v8);
    v5 = wParam;
    if ( (_DWORD)wParam == a3->cpMin )
    {
      a3->cpMin = a3->cpMax;
      a3->cpMax = v5;
    }
    HIDWORD(v6) = a3;
    LODWORD(v6) = 0;
    SendMessageW(this[54], 0x437u, v6, v9);
  }
}
