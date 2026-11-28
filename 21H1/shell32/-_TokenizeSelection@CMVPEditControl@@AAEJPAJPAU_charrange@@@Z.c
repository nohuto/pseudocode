/*
 * XREFs of ?_TokenizeSelection@CMVPEditControl@@AAEJPAJPAU_charrange@@@Z @ 0x69B3E60A
 * Callers:
 *     ?_TokenizeFreeText@CMVPEditControl@@AAEJJ@Z @ 0x69B3E517 (-_TokenizeFreeText@CMVPEditControl@@AAEJJ@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x6991C50C (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_AdjustPosition@CMVPEditControl@@AAEXPAU_charrange@@JJJ@Z @ 0x69B3A91D (-_AdjustPosition@CMVPEditControl@@AAEXPAU_charrange@@JJJ@Z.c)
 *     ?_GetEndOfTokenString@CMVPEditControl@@AAEXPBGJJPAJ1PAG@Z @ 0x69B3BB83 (-_GetEndOfTokenString@CMVPEditControl@@AAEXPBGJJPAJ1PAG@Z.c)
 *     ?_InsertValue@CMVPEditControl@@AAEJPBGKG@Z @ 0x69B3C2D7 (-_InsertValue@CMVPEditControl@@AAEJPBGKG@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AAEXPBGH@Z @ 0x69B3DE7D (-_ReplaceSel@CMVPEditControl@@AAEXPBGH@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z @ 0x69B3E32E (-_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AAEJXZ @ 0x69B3E7EE (-_UpdateCurrentText@CMVPEditControl@@AAEJXZ.c)
 */

int __thiscall CMVPEditControl::_TokenizeSelection(HWND *this, int *a2, struct _charrange *a3)
{
  CMVPEditControl *v3; // edi
  int v4; // esi
  int v5; // ebx
  int result; // eax
  signed int v7; // eax
  unsigned __int16 *v8; // esi
  unsigned int v9; // esi
  int inserted; // eax
  CMVPEditControl *v11; // ecx
  int v12; // eax
  HWND v13; // edi
  int v14; // esi
  WPARAM v15; // [esp-8h] [ebp-70h]
  unsigned int v16; // [esp-8h] [ebp-70h]
  HWND v17; // [esp-4h] [ebp-6Ch]
  LPARAM v18; // [esp+0h] [ebp-68h]
  LPARAM v19; // [esp+0h] [ebp-68h]
  LPARAM v20; // [esp+0h] [ebp-68h]
  unsigned int v21; // [esp+14h] [ebp-54h]
  unsigned __int16 v22[2]; // [esp+20h] [ebp-48h] BYREF
  int v23; // [esp+24h] [ebp-44h] BYREF
  int v24; // [esp+28h] [ebp-40h]
  CMVPEditControl *v25; // [esp+2Ch] [ebp-3Ch]
  int v26; // [esp+30h] [ebp-38h]
  int v27; // [esp+34h] [ebp-34h] BYREF
  LPWSTR lpDestStr; // [esp+38h] [ebp-30h] BYREF
  int v29; // [esp+3Ch] [ebp-2Ch]
  LPWSTR lpString; // [esp+40h] [ebp-28h] BYREF
  int wParam; // [esp+44h] [ebp-24h] BYREF
  WPARAM wParam_4; // [esp+48h] [ebp-20h] BYREF
  int v33; // [esp+50h] [ebp-18h] BYREF
  int v34; // [esp+64h] [ebp-4h]

  v3 = (CMVPEditControl *)this;
  v25 = (CMVPEditControl *)this;
  v4 = 0;
  v17 = this[54];
  v26 = 0;
  v5 = GetWindowTextLengthW(v17) + 1;
  result = _AllocArray<unsigned short,CTCoAllocPolicy>(v5, &lpString);
  if ( result >= 0 )
  {
    v7 = _AllocStringWorker<CTLocalAllocPolicy>(0, v5, 1, &lpDestStr);
    v8 = lpString;
    v24 = v7;
    if ( v7 >= 0 )
    {
      GetWindowTextW(*((HWND *)v3 + 54), lpString, v5);
      wParam = 0;
      HIDWORD(v15) = &v33;
      LODWORD(v15) = &wParam;
      SendMessageW(*((HWND *)v3 + 54), 0xB0u, v15, v18);
      while ( wParam < v33 )
      {
        if ( v5 != LCMapStringW(0x400u, 0x400000u, v8, v5, lpDestStr, v5) )
          StringCchCopyW(v5, (char *)lpDestStr, v8, v19, (const unsigned __int16 *)HIDWORD(v19));
        CMVPEditControl::_GetEndOfTokenString((PCWSTR *)v3, lpDestStr, wParam, v33, &v23, &v27, v22);
        v9 = v23 - wParam;
        LODWORD(wParam_4) = wParam;
        HIDWORD(wParam_4) = v27;
        CMVPEditControl::_SetSelEx(v3, (const struct _charrange *)&wParam_4);
        v16 = v9;
        v8 = lpString;
        inserted = CMVPEditControl::_InsertValue(v3, &lpString[wParam], v16, v22[0]);
        v24 = inserted;
        if ( inserted < 0 )
          goto LABEL_13;
        if ( inserted )
        {
          v13 = (HWND)*((_DWORD *)v3 + 54);
          v29 = 0;
          v21 = SendMessageW(v13, 0xB8u, 0LL, v19);
          v34 = 0;
          CMVPEditControl::_ReplaceSel((HWND *)v25, (unsigned __int16 *)&pszSubIdList, 1u);
          v34 = 1;
          SendMessageW(v13, 0xB9u, v21, v20);
          v34 = -1;
          v3 = v25;
          v12 = v29;
        }
        else
        {
          v12 = 1;
          v29 = 1;
        }
        v14 = wParam;
        CMVPEditControl::_AdjustPosition(v11, a3, wParam, v27, v12);
        v33 += v14 + v29 - v27;
        wParam = v29 + v14;
        v8 = lpString;
        GetWindowTextW(*((HWND *)v3 + 54), lpString, v5);
        v26 += v29;
      }
      v8 = lpString;
LABEL_13:
      CMVPEditControl::_UpdateCurrentText(v3);
      LocalFree(lpDestStr);
    }
    CoTaskMemFree(v8);
    result = v24;
    v4 = v26;
  }
  if ( a2 )
    *a2 = v4;
  return result;
}
