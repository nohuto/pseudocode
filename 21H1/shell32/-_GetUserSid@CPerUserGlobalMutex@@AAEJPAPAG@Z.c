/*
 * XREFs of ?_GetUserSid@CPerUserGlobalMutex@@AAEJPAPAG@Z @ 0x69BE0711
 * Callers:
 *     ?Initialize@CPerUserGlobalMutex@@QAEJPBG0@Z @ 0x69BDF747 (-Initialize@CPerUserGlobalMutex@@QAEJPBG0@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CPerUserGlobalMutex::_GetUserSid(CPerUserGlobalMutex *this, unsigned __int16 **StringSid)
{
  HANDLE CurrentThread; // eax
  signed int LastError; // eax
  int v4; // esi
  bool v5; // sf
  HANDLE CurrentProcess; // eax
  signed int v7; // eax
  bool v8; // sf
  signed int v9; // eax
  bool v10; // sf
  PSID *v11; // edi
  signed int v12; // eax
  bool v13; // sf
  unsigned int v15; // [esp+0h] [ebp-1Ch]
  void **v16; // [esp+4h] [ebp-18h]
  LPVOID TokenInformation; // [esp+Ch] [ebp-10h] BYREF
  HANDLE TokenHandle; // [esp+10h] [ebp-Ch] BYREF
  DWORD ReturnLength; // [esp+14h] [ebp-8h] BYREF

  *StringSid = 0;
  CurrentThread = GetCurrentThread();
  if ( !OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
  {
    LastError = GetLastError();
    v4 = LastError;
    v5 = LastError < 0;
    if ( LastError > 0 )
    {
      v4 = (unsigned __int16)LastError | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
      return -2147467259;
    if ( v4 != -2147023888 )
      goto LABEL_11;
    CurrentProcess = GetCurrentProcess();
    if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
    {
      v7 = GetLastError();
      v4 = v7;
      v8 = v7 < 0;
      if ( v7 > 0 )
      {
        v4 = (unsigned __int16)v7 | 0x80070000;
        v8 = 1;
      }
      if ( !v8 )
        return -2147467259;
LABEL_11:
      if ( v4 < 0 )
        return v4;
    }
  }
  if ( GetTokenInformation(TokenHandle, TokenOwner, 0, 0, &ReturnLength) )
  {
    v4 = 0;
  }
  else
  {
    v9 = GetLastError();
    v4 = v9;
    v10 = v9 < 0;
    if ( v9 > 0 )
    {
      v4 = (unsigned __int16)v9 | 0x80070000;
      v10 = 1;
    }
    if ( v10 )
    {
      if ( v4 == -2147024774 )
      {
        v4 = CTLocalAllocPolicy::Alloc(64, (void *)ReturnLength, &TokenInformation, v15, v16);
        if ( v4 >= 0 )
        {
          v11 = (PSID *)TokenInformation;
          if ( GetTokenInformation(TokenHandle, TokenOwner, TokenInformation, ReturnLength, &ReturnLength)
            && ConvertSidToStringSidW(*v11, StringSid) )
          {
            v4 = 0;
          }
          else
          {
            v12 = GetLastError();
            v4 = v12;
            v13 = v12 < 0;
            if ( v12 > 0 )
            {
              v4 = (unsigned __int16)v12 | 0x80070000;
              v13 = 1;
            }
            if ( !v13 )
              v4 = -2147467259;
          }
          LocalFree(v11);
        }
      }
    }
    else
    {
      v4 = -2147467259;
    }
  }
  CloseHandle(TokenHandle);
  return v4;
}
