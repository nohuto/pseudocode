/*
 * XREFs of ?_ImpersonateProcessToken@@YGJPAXPAPAX@Z @ 0x103CF973
 * Callers:
 *     __CreateInstanceInProcess@20 @ 0x103CFBD6 (__CreateInstanceInProcess@20.c)
 * Callees:
 *     _CloseHandle@4 @ 0x10126BE8 (_CloseHandle@4.c)
 *     _GetCurrentThread@0 @ 0x10127E61 (_GetCurrentThread@0.c)
 */

int __fastcall _ImpersonateProcessToken(void *a1, _DWORD *a2)
{
  HANDLE CurrentThread; // eax
  signed int LastError; // eax
  signed int v6; // esi
  bool v7; // sf
  signed int v8; // eax
  bool v9; // sf
  HANDLE v10; // eax
  signed int v11; // eax
  bool v12; // sf
  HANDLE hToken; // [esp+Ch] [ebp-8h] BYREF
  HANDLE TokenHandle; // [esp+10h] [ebp-4h] BYREF

  *a2 = 0;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 0xEu, 1, &TokenHandle) )
    goto LABEL_26;
  LastError = GetLastError();
  v6 = LastError;
  v7 = LastError < 0;
  if ( LastError > 0 )
  {
    v6 = (unsigned __int16)LastError | 0x80070000;
    v7 = 1;
  }
  if ( !v7 )
    return -2147467259;
  if ( v6 == -2147023888 )
  {
    v6 = 0;
    TokenHandle = 0;
  }
  if ( v6 >= 0 )
  {
LABEL_26:
    if ( OpenProcessToken(a1, 0xEu, &hToken) )
    {
      if ( ImpersonateLoggedOnUser(hToken) )
      {
        v10 = TokenHandle;
        v6 = 0;
        TokenHandle = 0;
        *a2 = v10;
      }
      else
      {
        v11 = GetLastError();
        v6 = v11;
        v12 = v11 < 0;
        if ( v11 > 0 )
        {
          v6 = (unsigned __int16)v11 | 0x80070000;
          v12 = 1;
        }
        if ( !v12 )
          v6 = -2147467259;
      }
      CloseHandle(hToken);
    }
    else
    {
      v8 = GetLastError();
      v6 = v8;
      v9 = v8 < 0;
      if ( v8 > 0 )
      {
        v6 = (unsigned __int16)v8 | 0x80070000;
        v9 = 1;
      }
      if ( !v9 )
        v6 = -2147467259;
    }
    if ( TokenHandle )
      CloseHandle(TokenHandle);
  }
  return v6;
}
