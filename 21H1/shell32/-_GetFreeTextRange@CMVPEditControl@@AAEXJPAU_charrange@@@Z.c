/*
 * XREFs of ?_GetFreeTextRange@CMVPEditControl@@AAEXJPAU_charrange@@@Z @ 0x69B3BC9F
 * Callers:
 *     ?_CursorInFreeText@CMVPEditControl@@AAEHJ@Z @ 0x69B3ADD0 (-_CursorInFreeText@CMVPEditControl@@AAEHJ@Z.c)
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AAEJPAU_charrange@@H@Z @ 0x69B3B9D1 (-_GetCurrentSegmentRange@CMVPEditControl@@AAEJPAU_charrange@@H@Z.c)
 *     ?_RespondToDelimiter@CMVPEditControl@@AAEXPBG0@Z @ 0x69B3E041 (-_RespondToDelimiter@CMVPEditControl@@AAEXPBG0@Z.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AAEXXZ @ 0x69B3E93C (-_UpdatePromptString@CMVPEditControl@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_TokenIndexToCharacterPosition@CMVPEditControl@@AAEJJ@Z @ 0x69B3E472 (-_TokenIndexToCharacterPosition@CMVPEditControl@@AAEJJ@Z.c)
 */

void __thiscall CMVPEditControl::_GetFreeTextRange(CMVPEditControl *this, LONG a2, struct _charrange *a3)
{
  signed int v4; // esi
  LONG v5; // eax
  int v6; // [esp+Ch] [ebp-4h]

  a3->cpMin = 0;
  a3->cpMax = GetWindowTextLengthW(*((HWND *)this + 54));
  if ( *((char *)this + 468) < 0 )
    a3->cpMax -= lstrlenW(*((LPCWSTR *)this + 106));
  v6 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 59) + 16))(
         *(_DWORD *)(**((_DWORD **)this + 59) + 16),
         *((_DWORD *)this + 59));
  if ( v6 > 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = CMVPEditControl::_TokenIndexToCharacterPosition(this, v4);
      if ( v5 >= a2 )
        break;
      ++v4;
      a3->cpMin = v5 + 1;
      if ( v4 >= v6 )
        return;
    }
    a3->cpMax = v5;
  }
}
