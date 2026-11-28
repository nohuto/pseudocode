/*
 * XREFs of ?OnItemPreview@CMVPEditControl@@UAGJPBG@Z @ 0x69B39DD0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3B91A (-_GetCharacterSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z.c)
 *     ?_GetCurrentSegment@CMVPEditControl@@AAEJPAPAGPAU_charrange@@@Z @ 0x69B3B960 (-_GetCurrentSegment@CMVPEditControl@@AAEJPAPAGPAU_charrange@@@Z.c)
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AAEJPAU_charrange@@H@Z @ 0x69B3B9D1 (-_GetCurrentSegmentRange@CMVPEditControl@@AAEJPAU_charrange@@H@Z.c)
 *     ?_GetDisplayValueForValue@CMVPEditControl@@AAEJPBGGPAPAG@Z @ 0x69B3BB11 (-_GetDisplayValueForValue@CMVPEditControl@@AAEJPBGGPAPAG@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AAEXPBGH@Z @ 0x69B3DE7D (-_ReplaceSel@CMVPEditControl@@AAEXPBGH@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z @ 0x69B3E32E (-_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AAEJXZ @ 0x69B3E7EE (-_UpdateCurrentText@CMVPEditControl@@AAEJXZ.c)
 */

int __stdcall CMVPEditControl::OnItemPreview(CMVPEditControl *this, WCHAR *lpString)
{
  const WCHAR *v2; // esi
  LONG v3; // ebx
  int v4; // edx
  char v5; // cl
  char v6; // cl
  int v7; // eax
  char v8; // al
  char v9; // al
  LONG cpMin; // eax
  LONG v11; // ecx
  LPVOID pv; // [esp+Ch] [ebp-1Ch] BYREF
  int DisplayValueForValue; // [esp+10h] [ebp-18h]
  struct _charrange v15; // [esp+14h] [ebp-14h] BYREF
  struct _charrange v16; // [esp+1Ch] [ebp-Ch] BYREF

  v2 = lpString;
  v3 = 0;
  v4 = 0;
  pv = lpString;
  DisplayValueForValue = 0;
  v5 = *((_BYTE *)this + 264);
  if ( (v5 & 2) == 0 )
  {
    v6 = v5 & 0x40;
    *((_BYTE *)this + 264) |= 2u;
    if ( !lpString && !v6 )
      goto LABEL_33;
    v7 = *((_DWORD *)this + 19);
    if ( lpString )
      goto LABEL_10;
    if ( v6 )
    {
      if ( v7 != 1 )
        goto LABEL_10;
    }
    else if ( v7 )
    {
LABEL_10:
      v15.cpMin = 0;
LABEL_11:
      if ( v7 )
      {
        if ( !v6 )
        {
LABEL_18:
          pv = 0;
          v16.cpMin = 0;
          if ( v2 )
          {
            DisplayValueForValue = CMVPEditControl::_GetDisplayValueForValue(
                                     (CMVPEditControl *)((char *)this - 204),
                                     v2,
                                     **((_WORD **)this + 14),
                                     (unsigned __int16 **)&pv);
            if ( !DisplayValueForValue )
            {
              v8 = *((_BYTE *)this + 264);
              if ( (v8 & 0x40) == 0 )
              {
                ++*((_DWORD *)this + 19);
                *((_BYTE *)this + 264) = v8 | 0x40;
              }
              v16.cpMin = lstrlenW(v2);
            }
          }
          else
          {
            v9 = *((_BYTE *)this + 264);
            if ( (v9 & 0x40) != 0 )
            {
              --*((_DWORD *)this + 19);
              *((_BYTE *)this + 264) = v9 & 0xBF;
            }
          }
          if ( !v15.cpMin )
            goto LABEL_28;
          v4 = CMVPEditControl::_GetDisplayValueForValue(
                 (CMVPEditControl *)((char *)this - 204),
                 *((LPCWSTR *)this + 18),
                 **((_WORD **)this + 14),
                 (unsigned __int16 **)&pv);
          DisplayValueForValue = v4;
          if ( v4 >= 0 )
          {
            v16.cpMin = lstrlenW(*((LPCWSTR *)this + 18));
LABEL_28:
            v4 = DisplayValueForValue;
            if ( DisplayValueForValue >= 0 )
            {
              CMVPEditControl::_GetCharacterSelRange((CMVPEditControl *)((char *)this - 204), &v15);
              CMVPEditControl::_ReplaceSel((CMVPEditControl *)((char *)this - 204), (const unsigned __int16 *)pv, 1);
              cpMin = v15.cpMin;
              v11 = v16.cpMin;
              if ( (*((_BYTE *)this + 264) & 0x40) != 0 )
              {
                *((_DWORD *)this + 62) = v15.cpMin;
                v3 = cpMin + v11;
              }
              else
              {
                *((_DWORD *)this + 62) = 0;
              }
              *((_DWORD *)this + 63) = v3;
              v15.cpMin = v11 + cpMin;
              v15.cpMax = v11 + cpMin;
              CMVPEditControl::_SetSelEx((CMVPEditControl *)((char *)this - 204), &v15);
              CoTaskMemFree(pv);
              CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)((char *)this - 204));
              v4 = DisplayValueForValue;
            }
          }
LABEL_33:
          *((_BYTE *)this + 264) &= ~2u;
          return v4;
        }
      }
      else
      {
        CoTaskMemFree(*((LPVOID *)this + 18));
        *((_DWORD *)this + 18) = 0;
        CMVPEditControl::_GetCurrentSegment((CMVPEditControl *)((char *)this - 204), (unsigned __int16 **)this + 18, 0);
      }
      DisplayValueForValue = CMVPEditControl::_GetCurrentSegmentRange((CMVPEditControl *)((char *)this - 204), &v16, 1);
      if ( !DisplayValueForValue )
        CMVPEditControl::_SetSelEx((CMVPEditControl *)((char *)this - 204), &v16);
      v2 = (const WCHAR *)pv;
      goto LABEL_18;
    }
    v15.cpMin = 1;
    goto LABEL_11;
  }
  return v4;
}
