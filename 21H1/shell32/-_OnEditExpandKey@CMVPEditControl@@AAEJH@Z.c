/*
 * XREFs of ?_OnEditExpandKey@CMVPEditControl@@AAEJH@Z @ 0x69B3CAF2
 * Callers:
 *     ?_OnEditKeyDown@CMVPEditControl@@AAEJIJ@Z @ 0x69B3CBF5 (-_OnEditKeyDown@CMVPEditControl@@AAEJIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AAEXXZ @ 0x69B3B566 (-_ExpandSelectedTokens@CMVPEditControl@@AAEXXZ.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3B91A (-_GetCharacterSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z @ 0x69B3E32E (-_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z.c)
 *     ?_TokenizeFreeText@CMVPEditControl@@AAEJJ@Z @ 0x69B3E517 (-_TokenizeFreeText@CMVPEditControl@@AAEJJ@Z.c)
 */

int __thiscall CMVPEditControl::_OnEditExpandKey(CMVPEditControl *this, int a2)
{
  int v3; // eax
  int v4; // ecx
  struct _charrange v6; // [esp+Ch] [ebp-14h] BYREF
  struct _charrange v7; // [esp+14h] [ebp-Ch] BYREF

  v3 = *((_DWORD *)this + 60);
  *((_BYTE *)this + 468) |= 2u;
  (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 72))(*(_DWORD *)(*(_DWORD *)v3 + 72), v3, 0);
  if ( a2 )
  {
    CMVPEditControl::_GetCharacterSelRange((HWND *)this, &v6);
    if ( v6.cpMax == v6.cpMin )
    {
      v7.cpMin = v6.cpMin;
      v7.cpMax = v6.cpMin + 1;
      CMVPEditControl::_SetSelEx(this, &v7);
    }
    CMVPEditControl::_ExpandSelectedTokens(this);
  }
  else
  {
    CMVPEditControl::_TokenizeFreeText(this, v4);
  }
  (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 60) + 76))(
    *(_DWORD *)(**((_DWORD **)this + 60) + 76),
    *((_DWORD *)this + 60),
    0);
  *((_BYTE *)this + 468) &= ~2u;
  return 0;
}
