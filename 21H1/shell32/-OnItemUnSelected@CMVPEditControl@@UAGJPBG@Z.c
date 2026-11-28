/*
 * XREFs of ?OnItemUnSelected@CMVPEditControl@@UAGJPBG@Z @ 0x69B3A0B0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AdjustPosition@CMVPEditControl@@AAEXPAU_charrange@@JJJ@Z @ 0x69B3A91D (-_AdjustPosition@CMVPEditControl@@AAEXPAU_charrange@@JJJ@Z.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3B91A (-_GetCharacterSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z.c)
 *     ?_GetDisplayValueForValue@CMVPEditControl@@AAEJPBGGPAPAG@Z @ 0x69B3BB11 (-_GetDisplayValueForValue@CMVPEditControl@@AAEJPBGGPAPAG@Z.c)
 *     ?_GetRestorableSelection@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3BDD8 (-_GetRestorableSelection@CMVPEditControl@@AAEXPAU_charrange@@@Z.c)
 *     ?_RemoveToken@CMVPEditControl@@AAEJPBGPAH@Z @ 0x69B3DCE5 (-_RemoveToken@CMVPEditControl@@AAEJPBGPAH@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AAEXPBGH@Z @ 0x69B3DE7D (-_ReplaceSel@CMVPEditControl@@AAEXPBGH@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z @ 0x69B3E32E (-_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z.c)
 */

int __stdcall CMVPEditControl::OnItemUnSelected(CMVPEditControl *this, unsigned __int16 *a2)
{
  int DisplayValueForValue; // edi
  char v3; // al
  int v5; // eax
  LPVOID pv; // [esp+10h] [ebp-18h] BYREF
  struct _charrange v8; // [esp+14h] [ebp-14h] BYREF
  _charrange v9; // [esp+1Ch] [ebp-Ch] BYREF

  DisplayValueForValue = 0;
  pv = a2;
  v3 = *((_BYTE *)this + 264);
  if ( (v3 & 2) == 0 )
  {
    *((_BYTE *)this + 264) = v3 | 2;
    if ( *((_DWORD *)this + 19) )
    {
      DisplayValueForValue = CMVPEditControl::_RemoveToken((CMVPEditControl *)((char *)this - 204), a2, 0);
      if ( !DisplayValueForValue && (*((_DWORD *)this + 19))-- == 1 )
      {
        DisplayValueForValue = CMVPEditControl::_GetDisplayValueForValue(
                                 (CMVPEditControl *)((char *)this - 204),
                                 *((LPCWSTR *)this + 18),
                                 **((_WORD **)this + 14),
                                 (unsigned __int16 **)&pv);
        if ( DisplayValueForValue >= 0 )
        {
          CMVPEditControl::_GetCharacterSelRange((CMVPEditControl *)((char *)this - 204), &v8);
          CMVPEditControl::_ReplaceSel((CMVPEditControl *)((char *)this - 204), (const unsigned __int16 *)pv, 1);
          v5 = lstrlenW(*((LPCWSTR *)this + 18));
          v8.cpMin += v5;
          v8.cpMax = v8.cpMin;
          v9.cpMin = v8.cpMin;
          v9.cpMax = v8.cpMin;
          CMVPEditControl::_SetSelEx((CMVPEditControl *)((char *)this - 204), &v9);
          CoTaskMemFree(pv);
        }
      }
    }
    else
    {
      CMVPEditControl::_GetRestorableSelection((CMVPEditControl *)((char *)this - 204), &v9);
      DisplayValueForValue = CMVPEditControl::_RemoveToken(
                               (CMVPEditControl *)((char *)this - 204),
                               (const unsigned __int16 *)pv,
                               &v8.cpMin);
      if ( !DisplayValueForValue )
      {
        CMVPEditControl::_AdjustPosition((CMVPEditControl *)v8.cpMin, &v9, v8.cpMin, v8.cpMin + 1, 0);
        CMVPEditControl::_SetSelEx((CMVPEditControl *)((char *)this - 204), &v9);
      }
    }
    *((_BYTE *)this + 264) &= ~2u;
  }
  return DisplayValueForValue;
}
