/*
 * XREFs of ?IsPrivilegePresentOnToken@@YA_NPEAXU_LUID@@@Z @ 0x1801CED88
 * Callers:
 *     ?IsTokenPrivilegeAllowed@@YA_NPEAXU_LUID@@@Z @ 0x1801CEF44 (-IsTokenPrivilegeAllowed@@YA_NPEAXU_LUID@@@Z.c)
 * Callees:
 *     ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x1801CEC3C (-SHOpenEffectiveToken@@YAJKHPEAPEAX@Z.c)
 */

bool __fastcall IsPrivilegePresentOnToken(HANDLE TokenHandle, struct _LUID a2)
{
  _DWORD *v2; // r14
  bool v3; // bp
  DWORD LowPart; // ebx
  HANDLE v5; // r15
  signed int v6; // edi
  HLOCAL v7; // rsi
  signed int LastError; // eax
  __int64 v9; // rcx
  DWORD TokenInformationLength; // [rsp+60h] [rbp+8h] BYREF
  struct _LUID v12; // [rsp+68h] [rbp+10h]
  HANDLE hObject; // [rsp+70h] [rbp+18h] BYREF

  v12 = a2;
  v2 = 0LL;
  v3 = 0;
  hObject = 0LL;
  LowPart = a2.LowPart;
  v5 = TokenHandle;
  if ( !TokenHandle )
  {
    v6 = SHOpenEffectiveToken(0LL, *(_QWORD *)&a2, &hObject);
    if ( v6 < 0 )
      goto LABEL_17;
    v5 = hObject;
  }
  TokenInformationLength = 2048;
  v7 = LocalAlloc(0x40u, 0x800uLL);
  v6 = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    if ( !GetTokenInformation(v5, TokenPrivileges, v7, TokenInformationLength, &TokenInformationLength) )
    {
      LastError = GetLastError();
      if ( LastError != 122 )
        goto LABEL_10;
      LocalFree(v7);
      v7 = LocalAlloc(0x40u, TokenInformationLength);
      v6 = v7 == 0LL ? 0x8007000E : 0;
      if ( v7 && !GetTokenInformation(v5, TokenPrivileges, v7, TokenInformationLength, &TokenInformationLength) )
      {
        LastError = GetLastError();
LABEL_10:
        v6 = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          v6 = LastError;
      }
    }
    if ( v6 < 0 )
      LocalFree(v7);
    else
      v2 = v7;
  }
  if ( hObject )
    CloseHandle(hObject);
LABEL_17:
  if ( v6 >= 0 )
  {
    v9 = 0LL;
    do
    {
      if ( (unsigned int)v9 >= *v2 )
        break;
      v3 = LowPart == v2[3 * v9 + 1] && v12.HighPart == v2[3 * v9 + 2];
      v9 = (unsigned int)(v9 + 1);
    }
    while ( !v3 );
    LocalFree(v2);
  }
  return v3;
}
