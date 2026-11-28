/*
 * XREFs of ?ValidateSigning@@YAKPEBGH@Z @ 0x14009DC6C
 * Callers:
 *     ?CheckThirdPartyStatus@@YAKPEAH@Z @ 0x14009D7BC (-CheckThirdPartyStatus@@YAKPEAH@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x140038274 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?IsTestSigningEnabled@@YA_NXZ @ 0x14009D960 (-IsTestSigningEnabled@@YA_NXZ.c)
 */

__int64 __fastcall ValidateSigning(const WCHAR *a1, int a2)
{
  const WCHAR *v2; // rdi
  HANDLE FileW; // rax
  unsigned int LastError; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h]
  __int64 v7; // [rsp+20h] [rbp-28h]
  int SigningLevel; // [rsp+58h] [rbp+10h] BYREF
  ULONG Flags; // [rsp+60h] [rbp+18h] BYREF
  HANDLE hObject; // [rsp+68h] [rbp+20h]

  SigningLevel = a2;
  v2 = a1;
  LOBYTE(SigningLevel) = 0;
  FileW = CreateFileW(a1, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  hObject = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    if ( !v2 )
      v2 = &pPassword;
    LODWORD(v6) = 241;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      LastError,
      L"onecore\\ds\\security\\eas\\policyengine\\utilregs.cxx",
      v6,
      L"CreateFile(dllPath)",
      v2);
  }
  else
  {
    LastError = NtGetCachedSigningLevel(FileW, &Flags, (PSE_SIGNING_LEVEL)&SigningLevel, 0LL, 0LL, 0LL);
    if ( LastError )
    {
      if ( !v2 )
        v2 = &pPassword;
      LODWORD(v7) = 262;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        LastError,
        L"onecore\\ds\\security\\eas\\policyengine\\utilregs.cxx",
        v7,
        L"NtGetCachedSigningLevel",
        v2);
    }
    else if ( (unsigned __int8)SigningLevel < 8u )
    {
      if ( IsTestSigningEnabled() && (_BYTE)SigningLevel == 4 )
        LastError = 0;
      else
        LastError = 577;
      if ( !v2 )
        v2 = &pPassword;
      LODWORD(v7) = 275;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        LastError,
        L"onecore\\ds\\security\\eas\\policyengine\\utilregs.cxx",
        v7,
        L"SE_SIGNING_LEVEL_MICROSOFT > resultSigningLevel",
        v2);
    }
  }
  if ( hObject != (HANDLE)-1LL )
    CloseHandle(hObject);
  return LastError;
}
