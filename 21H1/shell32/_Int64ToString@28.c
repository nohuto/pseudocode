/*
 * XREFs of _Int64ToString@28 @ 0x69A65620
 * Callers:
 *     _LargeIntegerToString@24 @ 0x69A65CC0 (_LargeIntegerToString@24.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall Int64ToString(int a1, int a2, WCHAR *lpNumberStr, int cchNumber, int a5, NUMBERFMTW *lpFormat, int a7)
{
  WCHAR *v7; // esi
  NUMBERFMTW *v8; // edi
  int v9; // ebx
  int NumDigits; // eax
  int LeadingZero; // eax
  int Grouping; // eax
  WCHAR *lpDecimalSep; // eax
  WCHAR *lpThousandSep; // eax
  int NegativeOrder; // eax
  int NumberFormatW; // eax
  int v17; // esi
  unsigned int v20; // [esp+0h] [ebp-270h]
  const unsigned __int16 *v21; // [esp+4h] [ebp-26Ch]
  _DWORD v22[6]; // [esp+8h] [ebp-268h] BYREF
  WCHAR Value[262]; // [esp+20h] [ebp-250h] BYREF
  WCHAR LCData[20]; // [esp+22Ch] [ebp-44h] BYREF
  WCHAR v25[6]; // [esp+254h] [ebp-1Ch] BYREF
  WCHAR v26[6]; // [esp+260h] [ebp-10h] BYREF

  v7 = lpNumberStr;
  v8 = lpFormat;
  if ( a5 )
  {
    v9 = lpFormat != 0 ? a7 : 0;
    if ( (v9 & 1) != 0 )
    {
      NumDigits = lpFormat->NumDigits;
    }
    else
    {
      GetLocaleInfoW(0x400u, 0x11u, LCData, 20);
      NumDigits = StrToIntW(LCData);
    }
    v22[0] = NumDigits;
    if ( (v9 & 2) != 0 )
    {
      LeadingZero = lpFormat->LeadingZero;
    }
    else
    {
      GetLocaleInfoW(0x400u, 0x12u, LCData, 20);
      LeadingZero = StrToIntW(LCData);
    }
    v22[1] = LeadingZero;
    if ( (v9 & 4) != 0 )
    {
      Grouping = lpFormat->Grouping;
    }
    else
    {
      GetLocaleInfoW(0x400u, 0x10u, LCData, 20);
      Grouping = StrToIntW(LCData);
    }
    v22[2] = Grouping;
    if ( (v9 & 8) != 0 )
    {
      lpDecimalSep = lpFormat->lpDecimalSep;
    }
    else
    {
      GetLocaleInfoW(0x400u, 0xEu, v26, 5);
      lpDecimalSep = v26;
    }
    v22[3] = lpDecimalSep;
    if ( (v9 & 0x10) != 0 )
    {
      lpThousandSep = lpFormat->lpThousandSep;
    }
    else
    {
      GetLocaleInfoW(0x400u, 0xFu, v25, 5);
      lpThousandSep = v25;
    }
    v22[4] = lpThousandSep;
    if ( (v9 & 0x20) != 0 )
    {
      NegativeOrder = lpFormat->NegativeOrder;
    }
    else
    {
      GetLocaleInfoW(0x400u, 0x1010u, LCData, 20);
      NegativeOrder = StrToIntW(LCData);
    }
    v22[5] = NegativeOrder;
    v8 = (NUMBERFMTW *)v22;
  }
  StringCchPrintfW((va_list)v8, Value, 261, L"%I64d", a1, a2);
  if ( a5 )
  {
    NumberFormatW = GetNumberFormatW(0x400u, 0, Value, v8, lpNumberStr, cchNumber);
    v17 = NumberFormatW;
    if ( NumberFormatW )
      return NumberFormatW - 1;
  }
  else if ( StringCchCopyW(cchNumber, (char *)lpNumberStr, Value, v20, v21) < 0 )
  {
    return 0;
  }
  else
  {
    while ( *v7++ )
      ;
    return v7 - (lpNumberStr + 1);
  }
  return v17;
}
