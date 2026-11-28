/*
 * XREFs of sub_1800DA7A0 @ 0x1800DA7A0
 * Callers:
 *     sub_1800DA704 @ 0x1800DA704 (sub_1800DA704.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_1800B46A4 @ 0x1800B46A4 (sub_1800B46A4.c)
 */

__int64 __fastcall sub_1800DA7A0(void *a1, __int64 a2, DWORD a3, _QWORD *a4)
{
  __int64 result; // rax
  __int64 v6; // rcx
  HANDLE v7; // r14
  int v8; // ebx
  void *v9; // rdi
  signed int LastError; // eax
  __int64 v11; // rcx
  int v12; // eax
  LPVOID TokenInformation; // [rsp+60h] [rbp+30h] BYREF
  DWORD TokenInformationLength; // [rsp+70h] [rbp+40h] BYREF
  HANDLE TokenHandle; // [rsp+78h] [rbp+48h] BYREF

  TokenInformationLength = a3;
  TokenInformation = a1;
  *a4 = 0LL;
  TokenHandle = 0LL;
  result = sub_1800B46A4(8u, 0, &TokenHandle);
  if ( (int)result < 0 )
    return result;
  v7 = TokenHandle;
  TokenInformationLength = 2048;
  v8 = sub_1800484CC(v6, 64, 0x800uLL, &TokenInformation);
  if ( v8 >= 0 )
  {
    v9 = TokenInformation;
    if ( GetTokenInformation(v7, TokenGroups, TokenInformation, TokenInformationLength, &TokenInformationLength) )
      goto LABEL_4;
    LastError = GetLastError();
    v8 = LastError;
    if ( LastError == 122 )
    {
      LocalFree(v9);
      v12 = sub_1800484CC(v11, 64, TokenInformationLength, &TokenInformation);
      v9 = TokenInformation;
      v8 = v12;
      if ( v12 < 0 )
        goto LABEL_16;
      if ( GetTokenInformation(v7, TokenGroups, TokenInformation, TokenInformationLength, &TokenInformationLength) )
      {
LABEL_4:
        if ( v8 >= 0 )
        {
          *a4 = v9;
          goto LABEL_6;
        }
LABEL_16:
        LocalFree(v9);
        goto LABEL_6;
      }
      LastError = GetLastError();
      v8 = LastError;
    }
    if ( LastError > 0 )
      v8 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_4;
  }
LABEL_6:
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  return (unsigned int)v8;
}
