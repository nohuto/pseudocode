/*
 * XREFs of ?_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AAEJN@Z @ 0x69B2CAB4
 * Callers:
 *     ?_UpdateWaterlineState@COperationStatusTileRateChart@@AAENN@Z @ 0x69B2CC02 (-_UpdateWaterlineState@COperationStatusTileRateChart@@AAENN@Z.c)
 * Callees:
 *     ?AddCommas64@@YGPAG_JPAGI@Z @ 0x698F229D (-AddCommas64@@YGPAG_JPAGI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __ftol2 @ 0x699A8400 (__ftol2.c)
 *     ?_FormatMessageFromId@@YAJHPAGKZZ @ 0x69A61840 (-_FormatMessageFromId@@YAJHPAGKZZ.c)
 */

int __thiscall COperationStatusTileRateChart::_UpdateWaterlineCaptionMessage(WCHAR *this, double a2)
{
  unsigned int v3; // esi
  int result; // eax
  bool v5; // sf
  unsigned __int16 *v6; // [esp+4h] [ebp-5Ch]
  unsigned __int16 *v7; // [esp+8h] [ebp-58h]
  unsigned int v8; // [esp+Ch] [ebp-54h]
  WCHAR Value[6]; // [esp+10h] [ebp-50h] BYREF
  WCHAR NumberStr[32]; // [esp+1Ch] [ebp-44h] BYREF

  if ( *((_DWORD *)this + 11) == 2 )
  {
    if ( a2 < 0.995 )
    {
      Value[0] = 0;
      result = StringCchPrintfW((va_list)this, Value, 5, L"%0.2f", a2);
      if ( result >= 0 )
      {
        NumberStr[0] = 0;
        if ( GetNumberFormatEx(0, 0, Value, 0, NumberStr, 13) )
        {
          return _FormatMessageFromId(0x81B3u, this + 720, 0x104u, NumberStr);
        }
        else
        {
          result = GetLastError();
          v5 = result < 0;
          if ( result > 0 )
          {
            result = (unsigned __int16)result | 0x80070000;
            v5 = result < 0;
          }
          if ( !v5 )
            return -2147467259;
        }
      }
    }
    else
    {
      v3 = (unsigned __int64)(a2 + 0.5);
      NumberStr[0] = 0;
      v6 = AddCommas64(21, NumberStr, v3, v7, v8);
      return _FormatMessageFromId((v3 != 1) + 33201, this + 720, 0x104u, v6);
    }
  }
  else
  {
    NumberStr[0] = 0;
    result = StrFormatByteSizeEx((unsigned __int64)a2, 1, NumberStr, 0x1Fu);
    if ( result >= 0 )
      return _FormatMessageFromId(0x81B0u, this + 720, 0x104u, NumberStr);
  }
  return result;
}
