/*
 * XREFs of sub_1800A1628 @ 0x1800A1628
 * Callers:
 *     sub_18009FFF0 @ 0x18009FFF0 (sub_18009FFF0.c)
 *     sub_1800A0204 @ 0x1800A0204 (sub_1800A0204.c)
 *     sub_1800A15B8 @ 0x1800A15B8 (sub_1800A15B8.c)
 *     sub_1800C74C4 @ 0x1800C74C4 (sub_1800C74C4.c)
 *     sub_18023DFE4 @ 0x18023DFE4 (sub_18023DFE4.c)
 *     sub_1802A6F70 @ 0x1802A6F70 (sub_1802A6F70.c)
 *     sub_1802D0948 @ 0x1802D0948 (sub_1802D0948.c)
 *     sub_18057AA6C @ 0x18057AA6C (sub_18057AA6C.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

signed int __fastcall sub_1800A1628(__int64 a1, DWORD a2, int a3, _QWORD *a4)
{
  HANDLE CurrentThread; // rax
  signed int result; // eax
  HANDLE CurrentProcess; // rax
  __int64 v9; // rcx
  HANDLE v10; // rsi
  void *v11; // rdi
  signed int v12; // ebx
  HANDLE v13; // rax
  __int64 v14; // rcx
  signed int LastError; // eax
  __int64 v16; // rcx
  int v17; // eax
  HANDLE TokenHandle; // [rsp+60h] [rbp+30h] BYREF
  DWORD TokenInformationLength; // [rsp+68h] [rbp+38h] BYREF
  LPVOID TokenInformation; // [rsp+78h] [rbp+48h] BYREF

  TokenInformationLength = a2;
  *a4 = 0LL;
  TokenHandle = 0LL;
  CurrentThread = GetCurrentThread();
  if ( !OpenThreadToken(CurrentThread, 8u, 0, &TokenHandle) )
  {
    result = GetLastError();
    if ( result > 0 )
      result = (unsigned __int16)result | 0x80070000;
    if ( result >= 0 )
      result = -2147467259;
    if ( a3 && result == -2147024891 )
    {
      v13 = GetCurrentThread();
      if ( OpenThreadToken(v13, 8u, 1, &TokenHandle) )
        goto LABEL_9;
      result = sub_1800B4744(v14);
    }
    if ( result == -2147023888 )
    {
      CurrentProcess = GetCurrentProcess();
      if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
        goto LABEL_9;
      result = sub_1800B4744(v9);
    }
    if ( result < 0 )
      return result;
  }
LABEL_9:
  v10 = TokenHandle;
  TokenInformationLength = 2048;
  TokenInformation = LocalAlloc(0x40u, 0x800uLL);
  v11 = TokenInformation;
  if ( !TokenInformation )
  {
    v12 = -2147024882;
    goto LABEL_12;
  }
  v12 = 0;
  if ( !GetTokenInformation(v10, TokenUser, TokenInformation, TokenInformationLength, &TokenInformationLength) )
  {
    LastError = GetLastError();
    v12 = LastError;
    if ( LastError == 122 )
    {
      LocalFree(v11);
      v17 = sub_1800484CC(v16, 64, TokenInformationLength, &TokenInformation);
      v11 = TokenInformation;
      v12 = v17;
      if ( v17 < 0 )
        goto LABEL_29;
      if ( GetTokenInformation(v10, TokenUser, TokenInformation, TokenInformationLength, &TokenInformationLength) )
      {
LABEL_28:
        if ( v12 >= 0 )
          goto LABEL_11;
LABEL_29:
        LocalFree(v11);
        goto LABEL_12;
      }
      LastError = GetLastError();
      v12 = LastError;
    }
    if ( LastError > 0 )
      v12 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_28;
  }
LABEL_11:
  *a4 = v11;
LABEL_12:
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  return v12;
}
