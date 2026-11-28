/*
 * XREFs of ?_Init@CAuth@@AAEJXZ @ 0x69C7B627
 * Callers:
 *     ?CheckAccess@CAuth@@QAEJPAXKPAK@Z @ 0x69C762C8 (-CheckAccess@CAuth@@QAEJPAXKPAK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CAuth::_Init(HANDLE *this)
{
  unsigned int v2; // esi
  HANDLE CurrentThread; // eax
  signed int LastError; // eax
  HANDLE CurrentProcess; // eax
  signed int v6; // eax
  bool v7; // sf
  signed int v8; // eax
  bool v9; // sf
  HANDLE TokenHandle; // [esp+8h] [ebp-8h] BYREF

  v2 = 0;
  if ( *this == (HANDLE)-1 )
  {
    CurrentThread = GetCurrentThread();
    if ( !OpenThreadToken(CurrentThread, 8u, 0, this) )
    {
      LastError = GetLastError();
      if ( LastError == 1008 )
      {
        CurrentProcess = GetCurrentProcess();
        if ( OpenProcessToken(CurrentProcess, 2u, &TokenHandle) )
        {
          if ( !DuplicateToken(TokenHandle, SecurityImpersonation, this) )
          {
            v6 = GetLastError();
            v2 = v6;
            v7 = v6 < 0;
            if ( v6 > 0 )
            {
              v2 = (unsigned __int16)v6 | 0x80070000;
              v7 = 1;
            }
            if ( !v7 )
              v2 = -2147467259;
          }
          CloseHandle(TokenHandle);
        }
        else
        {
          v8 = GetLastError();
          v2 = v8;
          v9 = v8 < 0;
          if ( v8 > 0 )
          {
            v2 = (unsigned __int16)v8 | 0x80070000;
            v9 = 1;
          }
          if ( !v9 )
            return -2147467259;
        }
      }
      else if ( LastError > 0 )
      {
        return (unsigned __int16)LastError | 0x80070000;
      }
      else
      {
        return LastError;
      }
    }
  }
  return v2;
}
