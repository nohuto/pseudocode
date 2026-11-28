/*
 * XREFs of ?_GetTokenAfter@CMVPEditControl@@AAEJJ@Z @ 0x69B3BEAF
 * Callers:
 *     ?_GetTokenSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3BEF6 (-_GetTokenSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_TokenIndexToCharacterPosition@CMVPEditControl@@AAEJJ@Z @ 0x69B3E472 (-_TokenIndexToCharacterPosition@CMVPEditControl@@AAEJJ@Z.c)
 */

unsigned int __thiscall CMVPEditControl::_GetTokenAfter(CMVPEditControl *this, int a2)
{
  int v3; // edi
  unsigned int v4; // esi

  v3 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 59) + 16))(
         *(_DWORD *)(**((_DWORD **)this + 59) + 16),
         *((_DWORD *)this + 59));
  v4 = 0;
  if ( v3 > 0 )
  {
    while ( CMVPEditControl::_TokenIndexToCharacterPosition(this, v4) < a2 )
    {
      if ( (int)++v4 >= v3 )
        return v3;
    }
    return v4;
  }
  return v3;
}
