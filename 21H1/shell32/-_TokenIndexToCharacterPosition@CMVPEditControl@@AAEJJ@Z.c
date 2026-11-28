/*
 * XREFs of ?_TokenIndexToCharacterPosition@CMVPEditControl@@AAEJJ@Z @ 0x69B3E472
 * Callers:
 *     ?_GetFreeTextRange@CMVPEditControl@@AAEXJPAU_charrange@@@Z @ 0x69B3BC9F (-_GetFreeTextRange@CMVPEditControl@@AAEXJPAU_charrange@@@Z.c)
 *     ?_GetTokenAfter@CMVPEditControl@@AAEJJ@Z @ 0x69B3BEAF (-_GetTokenAfter@CMVPEditControl@@AAEJJ@Z.c)
 *     ?_RespondToNewFreeText@CMVPEditControl@@AAEXXZ @ 0x69B3E198 (-_RespondToNewFreeText@CMVPEditControl@@AAEXXZ.c)
 *     ?_TokenizeFreeText@CMVPEditControl@@AAEJJ@Z @ 0x69B3E517 (-_TokenizeFreeText@CMVPEditControl@@AAEJJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_GetPromptCharRange@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3BD7A (-_GetPromptCharRange@CMVPEditControl@@AAEXPAU_charrange@@@Z.c)
 */

LONG __thiscall CMVPEditControl::_TokenIndexToCharacterPosition(HWND *this, signed int a2)
{
  HWND v3; // eax
  LONG WindowTextLengthW; // esi
  size_t v6; // [esp-4h] [ebp-58h]
  struct _charrange v7; // [esp+Ch] [ebp-48h] BYREF
  _DWORD v8[14]; // [esp+14h] [ebp-40h] BYREF

  if ( a2 >= (*(int (__thiscall **)(_DWORD, HWND))(*(_DWORD *)this[59] + 16))(
               *(_DWORD *)(*(_DWORD *)this[59] + 16),
               this[59]) )
  {
    WindowTextLengthW = GetWindowTextLengthW(this[54]);
    if ( *((char *)this + 468) < 0 )
    {
      CMVPEditControl::_GetPromptCharRange((CMVPEditControl *)this, &v7);
      if ( WindowTextLengthW >= v7.cpMin )
        return v7.cpMin;
    }
  }
  else
  {
    LODWORD(v6) = 56;
    memset(v8, 0, v6);
    v3 = this[59];
    v8[0] = 56;
    (*(void (__thiscall **)(_DWORD, HWND, signed int, _DWORD *, _DWORD))(*(_DWORD *)v3 + 24))(
      *(_DWORD *)(*(_DWORD *)v3 + 24),
      v3,
      a2,
      v8,
      0);
    return v8[1];
  }
  return WindowTextLengthW;
}
