/*
 * XREFs of ?_UpdateCurrentText@CMVPEditControl@@AAEJXZ @ 0x69B3E7EE
 * Callers:
 *     ?OnItemPreview@CMVPEditControl@@UAGJPBG@Z @ 0x69B39DD0 (-OnItemPreview@CMVPEditControl@@UAGJPBG@Z.c)
 *     ?PreCreate@CMVPEditControl@@UAGJXZ @ 0x69B3A280 (-PreCreate@CMVPEditControl@@UAGJXZ.c)
 *     ?_DropTokens@CMVPEditControl@@AAEJPBV?$CDSA@UMVPTOKENDATA@@@@H@Z @ 0x69B3AEC2 (-_DropTokens@CMVPEditControl@@AAEJPBV-$CDSA@UMVPTOKENDATA@@@@H@Z.c)
 *     ?_LoadControl@CMVPEditControl@@AAEJPAUIAggregateMultipleValues@@@Z @ 0x69B3C4B5 (-_LoadControl@CMVPEditControl@@AAEJPAUIAggregateMultipleValues@@@Z.c)
 *     ?_ProtectUndoRedoMessage@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69B3DC8C (-_ProtectUndoRedoMessage@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AAEXPBGH@Z @ 0x69B3DE7D (-_ReplaceSel@CMVPEditControl@@AAEXPBGH@Z.c)
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AAEXJJPBG@Z @ 0x69B3DF99 (-_ReplaceTextAndRestoreSelection@CMVPEditControl@@AAEXJJPBG@Z.c)
 *     ?_RespondToTextChange@CMVPEditControl@@AAEXXZ @ 0x69B3E2B8 (-_RespondToTextChange@CMVPEditControl@@AAEXXZ.c)
 *     ?_TokenizeSelection@CMVPEditControl@@AAEJPAJPAU_charrange@@@Z @ 0x69B3E60A (-_TokenizeSelection@CMVPEditControl@@AAEJPAJPAU_charrange@@@Z.c)
 *     ?_UpdateOnUpdate@CMVPEditControl@@AAEJXZ @ 0x69B3E90A (-_UpdateOnUpdate@CMVPEditControl@@AAEJXZ.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AAEXXZ @ 0x69B3E93C (-_UpdatePromptString@CMVPEditControl@@AAEXXZ.c)
 *     ?_UpdateToMCComplete@CMVPEditControl@@AAEJXZ @ 0x69B3EA80 (-_UpdateToMCComplete@CMVPEditControl@@AAEJXZ.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x6991C50C (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 */

int __thiscall CMVPEditControl::_UpdateCurrentText(CMVPEditControl *this)
{
  int v2; // ebx
  int WindowTextLengthW; // eax
  unsigned int v4; // edi
  unsigned int v5; // eax
  int v7; // [esp+Ch] [ebp-4h] BYREF

  v2 = 0;
  WindowTextLengthW = GetWindowTextLengthW(*((HWND *)this + 54));
  v4 = *((_DWORD *)this + 105);
  v5 = WindowTextLengthW + 1;
  if ( v5 <= v4 )
    goto LABEL_4;
  v4 = v5 + 64;
  v2 = _AllocArray<unsigned short,CTCoAllocPolicy>(v5 + 64, &v7);
  if ( v2 >= 0 )
  {
    CoTaskMemFree(*((LPVOID *)this + 104));
    *((_DWORD *)this + 104) = v7;
    *((_DWORD *)this + 105) = v4;
LABEL_4:
    GetWindowTextW(*((HWND *)this + 54), *((LPWSTR *)this + 104), v4);
  }
  return v2;
}
