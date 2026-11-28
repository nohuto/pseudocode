/*
 * XREFs of ?s_GetTimeAtMidnight@CSlideshowWorker@@CGJPA_K@Z @ 0x69CF908A
 * Callers:
 *     ?_RoundNextTick@CSlideshowWorker@@AAEKK@Z @ 0x69CF8CB4 (-_RoundNextTick@CSlideshowWorker@@AAEKK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CSlideshowWorker::s_GetTimeAtMidnight(DWORD *this)
{
  unsigned int v2; // esi
  DWORD dwHighDateTime; // ecx
  signed int LastError; // eax
  bool v5; // sf
  _FILETIME FileTime; // [esp+8h] [ebp-1Ch] BYREF
  _SYSTEMTIME SystemTime; // [esp+10h] [ebp-14h] BYREF

  v2 = 0;
  *this = 0;
  this[1] = 0;
  GetSystemTime(&SystemTime);
  *(_DWORD *)&SystemTime.wHour = 0;
  *(_DWORD *)&SystemTime.wSecond = 0;
  if ( SystemTimeToFileTime(&SystemTime, &FileTime) )
  {
    dwHighDateTime = FileTime.dwHighDateTime;
    *this = FileTime.dwLowDateTime;
    this[1] = dwHighDateTime;
  }
  else
  {
    LastError = GetLastError();
    v2 = LastError;
    v5 = LastError < 0;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
      return -2147467259;
  }
  return v2;
}
