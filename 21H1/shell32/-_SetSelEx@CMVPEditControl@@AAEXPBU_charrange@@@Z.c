/*
 * XREFs of ?_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z @ 0x69B3E32E
 * Callers:
 *     ?OnItemPreview@CMVPEditControl@@UAGJPBG@Z @ 0x69B39DD0 (-OnItemPreview@CMVPEditControl@@UAGJPBG@Z.c)
 *     ?OnItemSelected@CMVPEditControl@@UAGJPBG@Z @ 0x69B39FD0 (-OnItemSelected@CMVPEditControl@@UAGJPBG@Z.c)
 *     ?OnItemUnSelected@CMVPEditControl@@UAGJPBG@Z @ 0x69B3A0B0 (-OnItemUnSelected@CMVPEditControl@@UAGJPBG@Z.c)
 *     ?_CorrectPosLanguageOption@CMVPEditControl@@AAEXXZ @ 0x69B3ABD5 (-_CorrectPosLanguageOption@CMVPEditControl@@AAEXXZ.c)
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AAEXXZ @ 0x69B3B566 (-_ExpandSelectedTokens@CMVPEditControl@@AAEXXZ.c)
 *     ?_HidePromptText@CMVPEditControl@@AAEXXZ @ 0x69B3C0A9 (-_HidePromptText@CMVPEditControl@@AAEXXZ.c)
 *     ?_OnEditDoubleClick@CMVPEditControl@@AAEHHHI@Z @ 0x69B3CA7C (-_OnEditDoubleClick@CMVPEditControl@@AAEHHHI@Z.c)
 *     ?_OnEditExpandKey@CMVPEditControl@@AAEJH@Z @ 0x69B3CAF2 (-_OnEditExpandKey@CMVPEditControl@@AAEJH@Z.c)
 *     ?_OnEditThemeChanged@CMVPEditControl@@AAEXPAUHWND__@@@Z @ 0x69B3D17A (-_OnEditThemeChanged@CMVPEditControl@@AAEXPAUHWND__@@@Z.c)
 *     ?_OnOuterCommand@CMVPEditControl@@AAEJPAUHWND__@@H0I@Z @ 0x69B3D329 (-_OnOuterCommand@CMVPEditControl@@AAEJPAUHWND__@@H0I@Z.c)
 *     ?_PlaceCursorInPromptText@CMVPEditControl@@AAEXXZ @ 0x69B3DB5E (-_PlaceCursorInPromptText@CMVPEditControl@@AAEXXZ.c)
 *     ?_RemoveToken@CMVPEditControl@@AAEJPBGPAH@Z @ 0x69B3DCE5 (-_RemoveToken@CMVPEditControl@@AAEJPBGPAH@Z.c)
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AAEXJJPBG@Z @ 0x69B3DF99 (-_ReplaceTextAndRestoreSelection@CMVPEditControl@@AAEXJJPBG@Z.c)
 *     ?_SelectPromptText@CMVPEditControl@@AAEXXZ @ 0x69B3E2EC (-_SelectPromptText@CMVPEditControl@@AAEXXZ.c)
 *     ?_TokenizeFreeText@CMVPEditControl@@AAEJJ@Z @ 0x69B3E517 (-_TokenizeFreeText@CMVPEditControl@@AAEJJ@Z.c)
 *     ?_TokenizeSelection@CMVPEditControl@@AAEJPAJPAU_charrange@@@Z @ 0x69B3E60A (-_TokenizeSelection@CMVPEditControl@@AAEJPAJPAU_charrange@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CMVPEditControl::_SetSelEx(CMVPEditControl *this, const struct _charrange *a2)
{
  LONG cpMin; // eax
  LONG cpMax; // eax
  int v5; // eax
  int WindowTextLengthW; // ebx
  HWND v7; // [esp-10h] [ebp-1Ch]
  WPARAM v8; // [esp-8h] [ebp-14h]
  HWND v9; // [esp-4h] [ebp-10h]
  HWND v10; // [esp-4h] [ebp-10h]
  LPARAM v11; // [esp+0h] [ebp-Ch]

  cpMin = a2->cpMin;
  if ( a2->cpMin || a2->cpMax != -1 )
  {
    if ( cpMin >= a2->cpMax )
      cpMin = a2->cpMax;
    *((_DWORD *)this + 97) = cpMin;
    cpMax = a2->cpMin;
    if ( a2->cpMin <= a2->cpMax )
      cpMax = a2->cpMax;
  }
  else
  {
    v9 = (HWND)*((_DWORD *)this + 54);
    *((_DWORD *)this + 97) = 0;
    cpMax = GetWindowTextLengthW(v9);
  }
  *((_DWORD *)this + 98) = cpMax;
  v5 = *((_DWORD *)this + 97);
  if ( v5 < 0 )
    v5 = 0;
  v10 = (HWND)*((_DWORD *)this + 54);
  WindowTextLengthW = *((_DWORD *)this + 98);
  *((_DWORD *)this + 97) = v5;
  if ( GetWindowTextLengthW(v10) < WindowTextLengthW )
    WindowTextLengthW = GetWindowTextLengthW(*((HWND *)this + 54));
  HIDWORD(v8) = a2;
  LODWORD(v8) = 0;
  v7 = (HWND)*((_DWORD *)this + 54);
  *((_DWORD *)this + 98) = WindowTextLengthW;
  SendMessageW(v7, 0x437u, v8, v11);
}
