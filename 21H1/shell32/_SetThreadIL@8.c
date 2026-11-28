/*
 * XREFs of _SetThreadIL@8 @ 0x69CEC3EA
 * Callers:
 *     _SHExtCoCreateLocalServerLowIL@20 @ 0x69ABF404 (_SHExtCoCreateLocalServerLowIL@20.c)
 *     ?_InitializePreviewerWindow@CRichPreviewBackgroundThreadData@@AAEJXZ @ 0x69C64E5F (-_InitializePreviewerWindow@CRichPreviewBackgroundThreadData@@AAEJXZ.c)
 * Callees:
 *     _SetTokenIL@8 @ 0x69CEC4D0 (_SetTokenIL@8.c)
 */

int __thiscall SetThreadIL(void *this)
{
  HANDLE CurrentProcess; // eax
  signed int v2; // eax
  signed int v3; // esi
  bool v4; // sf
  signed int v5; // eax
  bool v6; // sf
  signed int LastError; // eax
  bool v8; // sf
  HANDLE Thread; // [esp+4h] [ebp-Ch] BYREF
  HANDLE TokenHandle; // [esp+8h] [ebp-8h] BYREF
  HANDLE phNewToken; // [esp+Ch] [ebp-4h] BYREF

  TokenHandle = 0;
  Thread = this;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 2u, &TokenHandle) )
  {
    phNewToken = 0;
    if ( DuplicateTokenEx(TokenHandle, 0x84u, 0, SecurityImpersonation, TokenImpersonation, &phNewToken) )
    {
      v3 = SetTokenIL(phNewToken);
      if ( v3 >= 0 )
      {
        if ( SetThreadToken(&Thread, phNewToken) )
        {
          v3 = 0;
        }
        else
        {
          LastError = GetLastError();
          v3 = LastError;
          v8 = LastError < 0;
          if ( LastError > 0 )
          {
            v3 = (unsigned __int16)LastError | 0x80070000;
            v8 = 1;
          }
          if ( !v8 )
            v3 = -2147467259;
        }
      }
      CloseHandle(phNewToken);
    }
    else
    {
      v5 = GetLastError();
      v3 = v5;
      v6 = v5 < 0;
      if ( v5 > 0 )
      {
        v3 = (unsigned __int16)v5 | 0x80070000;
        v6 = 1;
      }
      if ( !v6 )
        v3 = -2147467259;
    }
    CloseHandle(TokenHandle);
  }
  else
  {
    v2 = GetLastError();
    v3 = v2;
    v4 = v2 < 0;
    if ( v2 > 0 )
    {
      v3 = (unsigned __int16)v2 | 0x80070000;
      v4 = 1;
    }
    if ( !v4 )
      return -2147467259;
  }
  return v3;
}
