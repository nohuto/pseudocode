/*
 * XREFs of ?_RespondToNewFreeText@CMVPEditControl@@AAEXXZ @ 0x69B3E198
 * Callers:
 *     ?_RespondToTextChange@CMVPEditControl@@AAEXXZ @ 0x69B3E2B8 (-_RespondToTextChange@CMVPEditControl@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x6991C50C (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?_NeedsDelimiter@CMVPEditControl@@AAEHJJ@Z @ 0x69B3C776 (-_NeedsDelimiter@CMVPEditControl@@AAEHJJ@Z.c)
 *     ?_NothingButDelimiters@CMVPEditControl@@AAEHJJ@Z @ 0x69B3C904 (-_NothingButDelimiters@CMVPEditControl@@AAEHJJ@Z.c)
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AAEXJJPBG@Z @ 0x69B3DF99 (-_ReplaceTextAndRestoreSelection@CMVPEditControl@@AAEXJJPBG@Z.c)
 *     ?_TokenIndexToCharacterPosition@CMVPEditControl@@AAEJJ@Z @ 0x69B3E472 (-_TokenIndexToCharacterPosition@CMVPEditControl@@AAEJJ@Z.c)
 */

void __thiscall CMVPEditControl::_RespondToNewFreeText(CMVPEditControl *this)
{
  va_list v1; // edi
  LONG v2; // ebx
  signed int v3; // esi
  int v4; // eax
  LONG v5; // esi
  int v6; // eax
  unsigned int v7; // ecx
  unsigned int v8; // ebx
  unsigned int v9; // edi
  LONG v10; // ebx
  int v11; // eax
  int v12; // [esp+Ch] [ebp-14h]
  unsigned int v14; // [esp+14h] [ebp-Ch]
  unsigned int i; // [esp+18h] [ebp-8h]
  LPVOID pv; // [esp+1Ch] [ebp-4h] BYREF

  v1 = (va_list)this;
  v2 = 0;
  v12 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 59) + 16))(
          *(_DWORD *)(**((_DWORD **)this + 59) + 16),
          *((_DWORD *)this + 59));
  v3 = 0;
  for ( i = 0; v3 <= v12; v2 = v11 + 1 )
  {
    v4 = CMVPEditControl::_TokenIndexToCharacterPosition((CMVPEditControl *)v1, v3);
    v5 = v4;
    if ( v4 > v2 )
    {
      if ( CMVPEditControl::_NothingButDelimiters((CMVPEditControl *)v1, v2, v4) )
      {
        CMVPEditControl::_ReplaceTextAndRestoreSelection((HWND *)v1, v2, v5, (unsigned __int16 *)&pszSubIdList);
      }
      else if ( CMVPEditControl::_NeedsDelimiter((CMVPEditControl *)v1, v2, v5)
             && _AllocArray<unsigned short,CTCoAllocPolicy>(*((_DWORD *)v1 + 64), &pv) >= 0 )
      {
        v6 = *((_DWORD *)v1 + 104);
        v7 = v6 + 2 * v2;
        v8 = v6 + 2 * v5;
        if ( v8 > v7 )
        {
          v9 = v7;
          do
          {
            v14 = v8 - 2;
            if ( !IsCharSpaceW(*(_WORD *)(v8 - 2)) )
              break;
            v8 -= 2;
          }
          while ( v14 > v9 );
          v1 = (va_list)this;
        }
        v10 = (int)(v8 - *((_DWORD *)v1 + 104)) >> 1;
        StringCchPrintfW(
          v1,
          (unsigned __int16 *)pv,
          *((_DWORD *)v1 + 64),
          *((const unsigned __int16 **)v1 + 63),
          **((unsigned __int16 **)v1 + 65));
        CMVPEditControl::_ReplaceTextAndRestoreSelection((HWND *)v1, v10, v5, (unsigned __int16 *)pv);
        CoTaskMemFree(pv);
      }
    }
    v11 = CMVPEditControl::_TokenIndexToCharacterPosition((CMVPEditControl *)v1, i);
    v3 = i + 1;
    i = v3;
  }
}
