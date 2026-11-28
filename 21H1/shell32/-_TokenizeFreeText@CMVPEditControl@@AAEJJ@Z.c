/*
 * XREFs of ?_TokenizeFreeText@CMVPEditControl@@AAEJJ@Z @ 0x69B3E517
 * Callers:
 *     ?_GetCurrentAMV@CMVPEditControl@@AAEJABU_GUID@@PAPAX@Z @ 0x698BFB73 (-_GetCurrentAMV@CMVPEditControl@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?_OnEditExpandKey@CMVPEditControl@@AAEJH@Z @ 0x69B3CAF2 (-_OnEditExpandKey@CMVPEditControl@@AAEJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetRestorableSelection@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3BDD8 (-_GetRestorableSelection@CMVPEditControl@@AAEXPAU_charrange@@@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z @ 0x69B3E32E (-_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z.c)
 *     ?_TokenIndexToCharacterPosition@CMVPEditControl@@AAEJJ@Z @ 0x69B3E472 (-_TokenIndexToCharacterPosition@CMVPEditControl@@AAEJJ@Z.c)
 *     ?_TokenizeSelection@CMVPEditControl@@AAEJPAJPAU_charrange@@@Z @ 0x69B3E60A (-_TokenizeSelection@CMVPEditControl@@AAEJPAJPAU_charrange@@@Z.c)
 */

int __thiscall CMVPEditControl::_TokenizeFreeText(CMVPEditControl *this, int a2)
{
  int v3; // ebx
  LONG v4; // eax
  int v5; // esi
  LONG v6; // eax
  LONG v8; // [esp+10h] [ebp-2Ch]
  int v9; // [esp+14h] [ebp-28h]
  int v10; // [esp+18h] [ebp-24h] BYREF
  int v11; // [esp+1Ch] [ebp-20h]
  LONG v12; // [esp+20h] [ebp-1Ch]
  char v13; // [esp+27h] [ebp-15h]
  struct _charrange v14; // [esp+28h] [ebp-14h] BYREF
  struct _charrange v15; // [esp+30h] [ebp-Ch] BYREF

  v11 = -1;
  v9 = 0;
  v3 = 0;
  v12 = 0;
  v13 = *((_BYTE *)this + 468);
  *((_BYTE *)this + 468) = v13 | 2;
  while ( v3 <= (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 59) + 16))(
                  *(_DWORD *)(**((_DWORD **)this + 59) + 16),
                  *((_DWORD *)this + 59)) )
  {
    v4 = CMVPEditControl::_TokenIndexToCharacterPosition((HWND *)this, v3);
    v5 = v11;
    v8 = v4;
    if ( v11 != v3 && v4 > v12 )
    {
      CMVPEditControl::_GetRestorableSelection((HWND *)this, v3, &v14);
      v15.cpMin = v12;
      v15.cpMax = v8;
      CMVPEditControl::_SetSelEx(this, &v15);
      v9 = CMVPEditControl::_TokenizeSelection(this, &v10, &v14);
      if ( v9 >= 0 )
      {
        if ( v5 != -1 && v5 > v3 )
          v11 = v10 + v5;
        v3 += v10;
      }
      CMVPEditControl::_SetSelEx(this, &v14);
    }
    v6 = CMVPEditControl::_TokenIndexToCharacterPosition((HWND *)this, v3++);
    v12 = v6 + 1;
  }
  *((_BYTE *)this + 468) ^= (v13 ^ *((_BYTE *)this + 468)) & 2;
  return v9;
}
