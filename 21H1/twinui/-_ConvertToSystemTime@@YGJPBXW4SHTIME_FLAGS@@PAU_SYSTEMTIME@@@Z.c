/*
 * XREFs of ?_ConvertToSystemTime@@YGJPBXW4SHTIME_FLAGS@@PAU_SYSTEMTIME@@@Z @ 0x103CE39D
 * Callers:
 *     __ConvertTimeHelper@16 @ 0x103CE7C6 (__ConvertTimeHelper@16.c)
 * Callees:
 *     <none>
 */

int __fastcall _ConvertToSystemTime(const FILETIME *a1, char a2, LPSYSTEMTIME lpSystemTime)
{
  unsigned int v3; // ebx
  signed int LastError; // eax
  bool v5; // sf

  v3 = 0;
  switch ( a2 )
  {
    case 1:
      if ( !FileTimeToSystemTime(a1, lpSystemTime) )
      {
        LastError = GetLastError();
        v3 = LastError;
        v5 = LastError < 0;
        if ( LastError > 0 )
        {
          v3 = (unsigned __int16)LastError | 0x80070000;
          v5 = 1;
        }
        if ( !v5 )
          return -2147467259;
      }
      break;
    case 2:
      *(_DWORD *)&lpSystemTime->wYear = a1->dwLowDateTime;
      *(_DWORD *)&lpSystemTime->wDayOfWeek = a1->dwHighDateTime;
      *(_DWORD *)&lpSystemTime->wHour = a1[1].dwLowDateTime;
      *(_DWORD *)&lpSystemTime->wSecond = a1[1].dwHighDateTime;
      break;
    case 3:
      return VariantTimeToSystemTime(*(double *)a1, lpSystemTime) != 0 ? 0 : -2147467259;
    default:
      return -2147418113;
  }
  return v3;
}
