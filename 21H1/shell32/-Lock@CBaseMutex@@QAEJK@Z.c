/*
 * XREFs of ?Lock@CBaseMutex@@QAEJK@Z @ 0x69922D99
 * Callers:
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UAEJPBG0K@Z @ 0x69BDF7F0 (-InitializeAndLock@CPerUserGlobalMutex@@UAEJPBG0K@Z.c)
 * Callees:
 *     _SHCreateSharedMutex@12 @ 0x69922E07 (_SHCreateSharedMutex@12.c)
 */

int __thiscall CBaseMutex::Lock(HANDLE *this, DWORD dwMilliseconds)
{
  int result; // eax
  char v4; // bl
  DWORD v5; // eax
  bool v6; // sf

  result = -2147019873;
  if ( *(_WORD *)this )
  {
    v4 = 1;
    result = 1;
    if ( !this[130] )
    {
      result = SHCreateSharedMutex(this + 130);
      if ( result >= 0 )
      {
        v5 = WaitForSingleObject(this[130], dwMilliseconds);
        if ( v5 == -1 || v5 == 258 )
          v4 = 0;
        *((_BYTE *)this + 524) = v4;
        if ( v4 )
        {
          return 0;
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
  }
  return result;
}
