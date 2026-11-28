/*
 * XREFs of sub_180037D60 @ 0x180037D60
 * Callers:
 *     sub_180037CF4 @ 0x180037CF4 (sub_180037CF4.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_1800B46A4 @ 0x1800B46A4 (sub_1800B46A4.c)
 */

__int64 __fastcall sub_180037D60(HANDLE TokenHandle, __int64 a2, DWORD a3, _QWORD *a4)
{
  HANDLE v5; // rsi
  void *v6; // rdi
  signed int v7; // ebx
  __int64 result; // rax
  signed int LastError; // eax
  __int64 v10; // rcx
  int v11; // eax
  LPVOID TokenInformation; // [rsp+60h] [rbp+30h] BYREF
  DWORD TokenInformationLength; // [rsp+70h] [rbp+40h] BYREF
  HANDLE hObject; // [rsp+78h] [rbp+48h]

  TokenInformationLength = a3;
  *a4 = 0LL;
  hObject = 0LL;
  v5 = TokenHandle;
  if ( !TokenHandle )
  {
    result = sub_1800B46A4(8u);
    if ( (int)result < 0 )
      return result;
    v5 = hObject;
  }
  TokenInformationLength = 2048;
  TokenInformation = LocalAlloc(0x40u, 0x800uLL);
  v6 = TokenInformation;
  if ( !TokenInformation )
  {
    v7 = -2147024882;
    goto LABEL_5;
  }
  v7 = 0;
  if ( !GetTokenInformation(v5, TokenIntegrityLevel, TokenInformation, TokenInformationLength, &TokenInformationLength) )
  {
    LastError = GetLastError();
    v7 = LastError;
    if ( LastError == 122 )
    {
      LocalFree(v6);
      v11 = sub_1800484CC(v10, 64LL, TokenInformationLength, &TokenInformation);
      v6 = TokenInformation;
      v7 = v11;
      if ( v11 < 0 )
        goto LABEL_19;
      if ( GetTokenInformation(
             v5,
             TokenIntegrityLevel,
             TokenInformation,
             TokenInformationLength,
             &TokenInformationLength) )
      {
LABEL_18:
        if ( v7 >= 0 )
          goto LABEL_4;
LABEL_19:
        LocalFree(v6);
        goto LABEL_5;
      }
      LastError = GetLastError();
      v7 = LastError;
    }
    if ( LastError > 0 )
      v7 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_18;
  }
LABEL_4:
  *a4 = v6;
LABEL_5:
  if ( hObject )
    CloseHandle(hObject);
  return (unsigned int)v7;
}
