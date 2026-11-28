/*
 * XREFs of ?GetCurrentUserSid@@YGJPAPAX@Z @ 0x69C88564
 * Callers:
 *     ?SetWallpaper@CModifiedState@@QAEJPBG0@Z @ 0x69C893B8 (-SetWallpaper@CModifiedState@@QAEJPBG0@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AllocAndCopySid@@YGJPAXPAPAX@Z @ 0x69A92C55 (-AllocAndCopySid@@YGJPAXPAPAX@Z.c)
 */

int __thiscall GetCurrentUserSid(_DWORD *this)
{
  HANDLE CurrentThread; // eax
  signed int LastError; // eax
  signed int v4; // esi
  bool v5; // sf
  HANDLE CurrentProcess; // eax
  signed int v7; // eax
  bool v8; // sf
  signed int v9; // eax
  bool v10; // sf
  HANDLE TokenHandle; // [esp+Ch] [ebp-5Ch] BYREF
  DWORD ReturnLength; // [esp+10h] [ebp-58h] BYREF
  void *TokenInformation; // [esp+14h] [ebp-54h] BYREF

  *this = 0;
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
  ReturnLength = 80;
  if ( GetTokenInformation(TokenHandle, TokenUser, &TokenInformation, 0x50u, &ReturnLength) )
  {
    v4 = AllocAndCopySid(this, TokenInformation, (unsigned int)this);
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
    if ( !v10 )
      v4 = -2147467259;
  }
  CloseHandle(TokenHandle);
  return v4;
}
