/*
 * XREFs of ?GetCurrentUserSid@@YGJPAPAX@Z @ 0x1010C119
 * Callers:
 *     ?GetCurrentUserSidString@@YGJPAPAG@Z @ 0x1010BF45 (-GetCurrentUserSidString@@YGJPAPAG@Z.c)
 *     ?OpenSystemDataRegistryPathForCurrentUser@@YGJPBGPAPAUHKEY__@@@Z @ 0x1010C04C (-OpenSystemDataRegistryPathForCurrentUser@@YGJPBGPAPAUHKEY__@@@Z.c)
 * Callees:
 *     ?AllocAndCopySid@@YGJPAXPAPAX@Z @ 0x1010C1DE (-AllocAndCopySid@@YGJPAXPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall GetCurrentUserSid(_DWORD *this)
{
  HANDLE CurrentThread; // eax
  signed int LastError; // eax
  signed int v3; // esi
  bool v4; // sf
  HANDLE CurrentProcess; // eax
  signed int v7; // eax
  bool v8; // sf
  signed int v9; // eax
  bool v10; // sf
  void *v11; // [esp+0h] [ebp-68h]
  void **v12; // [esp+4h] [ebp-64h]
  DWORD ReturnLength; // [esp+Ch] [ebp-5Ch] BYREF
  HANDLE TokenHandle; // [esp+10h] [ebp-58h] BYREF
  _DWORD TokenInformation[20]; // [esp+14h] [ebp-54h] BYREF

  *this = 0;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
    goto LABEL_7;
  LastError = GetLastError();
  v3 = LastError;
  v4 = LastError < 0;
  if ( LastError > 0 )
  {
    v3 = (unsigned __int16)LastError | 0x80070000;
    v4 = 1;
  }
  if ( !v4 )
    return -2147467259;
  if ( v3 != -2147023888 )
    goto LABEL_12;
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    v7 = GetLastError();
    v3 = v7;
    v8 = v7 < 0;
    if ( v7 > 0 )
    {
      v3 = (unsigned __int16)v7 | 0x80070000;
      v8 = 1;
    }
    if ( v8 )
    {
LABEL_12:
      if ( v3 < 0 )
        return v3;
      goto LABEL_7;
    }
    return -2147467259;
  }
LABEL_7:
  ReturnLength = 80;
  if ( GetTokenInformation(TokenHandle, TokenUser, TokenInformation, 0x50u, &ReturnLength) )
  {
    v3 = AllocAndCopySid(v11, v12);
  }
  else
  {
    v9 = GetLastError();
    v3 = v9;
    v10 = v9 < 0;
    if ( v9 > 0 )
    {
      v3 = (unsigned __int16)v9 | 0x80070000;
      v10 = 1;
    }
    if ( !v10 )
      v3 = -2147467259;
  }
  CloseHandle(TokenHandle);
  return v3;
}
