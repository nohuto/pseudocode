/*
 * XREFs of ?_UpdateAccessibilityCaption@COperationStatusTileRateChartAccessibilityHelper@@AAEJIN@Z @ 0x69B2B49C
 * Callers:
 *     ?_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJIIN@Z @ 0x69B2B660 (-_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJIIN@Z.c)
 * Callees:
 *     ?AddCommas64@@YGPAG_JPAGI@Z @ 0x698F229D (-AddCommas64@@YGPAG_JPAGI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __ftol2 @ 0x699A8400 (__ftol2.c)
 *     ?_FormatMessageFromId@@YAJHPAGKZZ @ 0x69A61840 (-_FormatMessageFromId@@YAJHPAGKZZ.c)
 */

int __thiscall COperationStatusTileRateChartAccessibilityHelper::_UpdateAccessibilityCaption(
        WCHAR *this,
        unsigned int a2,
        double a3)
{
  unsigned int v4; // esi
  int result; // eax
  bool v6; // sf
  unsigned __int16 *v7; // [esp+4h] [ebp-5Ch]
  unsigned __int16 *v8; // [esp+8h] [ebp-58h]
  unsigned int v9; // [esp+Ch] [ebp-54h]
  WCHAR Value[6]; // [esp+10h] [ebp-50h] BYREF
  WCHAR NumberStr[32]; // [esp+1Ch] [ebp-44h] BYREF

  if ( *((_DWORD *)this + 2) == 2 )
  {
    if ( a3 < 0.995 )
    {
      Value[0] = 0;
      result = StringCchPrintfW((va_list)this, Value, 5, L"%0.2f", a3);
      if ( result >= 0 )
      {
        NumberStr[0] = 0;
        if ( GetNumberFormatEx(0, 0, Value, 0, NumberStr, 13) )
        {
          return _FormatMessageFromId(0x819Fu, this + 24, 0x104u, a2, NumberStr);
        }
        else
        {
          result = GetLastError();
          v6 = result < 0;
          if ( result > 0 )
          {
            result = (unsigned __int16)result | 0x80070000;
            v6 = result < 0;
          }
          if ( !v6 )
            return -2147467259;
        }
      }
    }
    else
    {
      v4 = (unsigned __int64)(a3 + 0.5);
      NumberStr[0] = 0;
      v7 = AddCommas64(21, NumberStr, v4, v8, v9);
      return _FormatMessageFromId((v4 != 1) + 33181, this + 24, 0x104u, a2, v7);
    }
  }
  else
  {
    NumberStr[0] = 0;
    result = StrFormatByteSizeEx((unsigned __int64)a3, 1, NumberStr, 0x1Fu);
    if ( result >= 0 )
      return _FormatMessageFromId(0x819Cu, this + 24, 0x104u, a2, NumberStr);
  }
  return result;
}
