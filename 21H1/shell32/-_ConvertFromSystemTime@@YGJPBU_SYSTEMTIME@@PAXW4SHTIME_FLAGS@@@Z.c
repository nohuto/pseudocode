/*
 * XREFs of ?_ConvertFromSystemTime@@YGJPBU_SYSTEMTIME@@PAXW4SHTIME_FLAGS@@@Z @ 0x69A21EB0
 * Callers:
 *     __ConvertTimeHelper@16 @ 0x69A23BEC (__ConvertTimeHelper@16.c)
 * Callees:
 *     <none>
 */

int __fastcall _ConvertFromSystemTime(int a1, _FILETIME *a2, char a3)
{
  unsigned int v3; // ebx
  signed int LastError; // eax
  bool v5; // sf

  v3 = 0;
  switch ( a3 )
  {
    case 1:
      if ( !SystemTimeToFileTime((const SYSTEMTIME *)a1, a2) )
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
      a2->dwLowDateTime = *(_DWORD *)a1;
      a2->dwHighDateTime = *(_DWORD *)(a1 + 4);
      a2[1].dwLowDateTime = *(_DWORD *)(a1 + 8);
      a2[1].dwHighDateTime = *(_DWORD *)(a1 + 12);
      break;
    case 3:
      return SystemTimeToVariantTime((LPSYSTEMTIME)a1, (DOUBLE *)&a2->dwLowDateTime) != 0 ? 0 : -2147467259;
    default:
      return -2147418113;
  }
  return v3;
}
