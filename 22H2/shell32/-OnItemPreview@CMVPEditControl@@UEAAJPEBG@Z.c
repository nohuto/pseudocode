/*
 * XREFs of ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z @ 0x180350770
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x180352944 (-_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z @ 0x180352D4C (-_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z.c)
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z @ 0x180352DF4 (-_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z.c)
 *     ?_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z @ 0x18035301C (-_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x180355D10 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x180356384 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x180356A04 (-_UpdateCurrentText@CMVPEditControl@@AEAAJXZ.c)
 */

__int64 __fastcall CMVPEditControl::OnItemPreview(CMVPEditControl *this, const unsigned __int16 *a2)
{
  int v2; // esi
  char v4; // cl
  int DisplayValueForValue; // r15d
  char v7; // al
  char v8; // cl
  int v9; // eax
  int v10; // r13d
  CMVPEditControl *v11; // r14
  int v12; // r14d
  char v13; // al
  char v14; // al
  LONG cpMin; // eax
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  struct _charrange v18; // [rsp+28h] [rbp-18h] BYREF

  v2 = 0;
  v4 = *((_BYTE *)this + 376);
  DisplayValueForValue = 0;
  if ( (v4 & 2) == 0 )
  {
    v7 = v4;
    v8 = v4 & 0x40;
    *((_BYTE *)this + 376) = v7 | 2;
    if ( !a2 && !v8 )
      goto LABEL_32;
    v9 = *((_DWORD *)this + 36);
    if ( a2 )
      goto LABEL_10;
    if ( v8 )
    {
      if ( v9 != 1 )
        goto LABEL_10;
    }
    else if ( v9 )
    {
LABEL_10:
      v10 = 0;
LABEL_11:
      if ( v9 )
      {
        if ( !v8 )
        {
LABEL_17:
          pv = 0LL;
          v12 = 0;
          if ( a2 )
          {
            DisplayValueForValue = CMVPEditControl::_GetDisplayValueForValue(
                                     (CMVPEditControl *)((char *)this - 328),
                                     a2,
                                     **((_WORD **)this + 14),
                                     (unsigned __int16 **)&pv);
            if ( !DisplayValueForValue )
            {
              v13 = *((_BYTE *)this + 376);
              if ( (v13 & 0x40) == 0 )
              {
                ++*((_DWORD *)this + 36);
                *((_BYTE *)this + 376) = v13 | 0x40;
              }
              v12 = lstrlenW(a2);
            }
          }
          else
          {
            v14 = *((_BYTE *)this + 376);
            if ( (v14 & 0x40) != 0 )
            {
              --*((_DWORD *)this + 36);
              *((_BYTE *)this + 376) = v14 & 0xBF;
            }
          }
          if ( !v10 )
            goto LABEL_27;
          DisplayValueForValue = CMVPEditControl::_GetDisplayValueForValue(
                                   (CMVPEditControl *)((char *)this - 328),
                                   *((const unsigned __int16 **)this + 17),
                                   **((_WORD **)this + 14),
                                   (unsigned __int16 **)&pv);
          if ( DisplayValueForValue >= 0 )
          {
            v12 = lstrlenW(*((LPCWSTR *)this + 17));
LABEL_27:
            if ( DisplayValueForValue >= 0 )
            {
              CMVPEditControl::_GetCharacterSelRange((CMVPEditControl *)((char *)this - 328), &v18);
              CMVPEditControl::_ReplaceSel((CMVPEditControl *)((char *)this - 328), (const unsigned __int16 *)pv, 1);
              cpMin = v18.cpMin;
              if ( (*((_BYTE *)this + 376) & 0x40) != 0 )
              {
                *((_DWORD *)this + 88) = v18.cpMin;
                v2 = cpMin + v12;
              }
              else
              {
                *((_DWORD *)this + 88) = 0;
              }
              *((_DWORD *)this + 89) = v2;
              v18.cpMin = v12 + cpMin;
              v18.cpMax = v12 + cpMin;
              CMVPEditControl::_SetSelEx((CMVPEditControl *)((char *)this - 328), &v18);
              CoTaskMemFree(pv);
              CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)((char *)this - 328));
            }
          }
LABEL_32:
          *((_BYTE *)this + 376) &= ~2u;
          return (unsigned int)DisplayValueForValue;
        }
        v11 = (CMVPEditControl *)((char *)this - 328);
      }
      else
      {
        CoTaskMemFree(*((LPVOID *)this + 17));
        v11 = (CMVPEditControl *)((char *)this - 328);
        *((_QWORD *)this + 17) = 0LL;
        CMVPEditControl::_GetCurrentSegment(
          (CMVPEditControl *)((char *)this - 328),
          (unsigned __int16 **)this + 17,
          0LL);
      }
      DisplayValueForValue = CMVPEditControl::_GetCurrentSegmentRange(v11, (struct _charrange *)&pv, 1);
      if ( !DisplayValueForValue )
        CMVPEditControl::_SetSelEx(v11, (const struct _charrange *)&pv);
      goto LABEL_17;
    }
    v10 = 1;
    goto LABEL_11;
  }
  return (unsigned int)DisplayValueForValue;
}
