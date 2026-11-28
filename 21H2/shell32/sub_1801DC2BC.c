/*
 * XREFs of sub_1801DC2BC @ 0x1801DC2BC
 * Callers:
 *     sub_1801DAEA4 @ 0x1801DAEA4 (sub_1801DAEA4.c)
 *     sub_1801DB4C4 @ 0x1801DB4C4 (sub_1801DB4C4.c)
 *     RegenerateUserEnvironment @ 0x1801DB770 (RegenerateUserEnvironment.c)
 *     sub_1801DBC30 @ 0x1801DBC30 (sub_1801DBC30.c)
 *     sub_1801DBFCC @ 0x1801DBFCC (sub_1801DBFCC.c)
 * Callees:
 *     sub_1800259F8 @ 0x1800259F8 (sub_1800259F8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_1801DC2BC(PWSTR *Environment, LPCWSTR pszStr1, LPCWSTR lpszLongPath, int a4)
{
  WCHAR *v8; // rax
  WCHAR *v9; // rdi
  WCHAR *v10; // rcx
  NTSTATUS v11; // ebx
  _UNICODE_STRING *p_Value; // r8
  NTSTATUS v14; // ebx
  _UNICODE_STRING Value; // [rsp+20h] [rbp-68h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-58h] BYREF

  if ( !*Environment )
    return 0LL;
  if ( !pszStr1 )
    return 0LL;
  if ( !*pszStr1 )
    return 0LL;
  if ( RtlInitUnicodeStringEx(&DestinationString, pszStr1) < 0 )
    return 0LL;
  v8 = (WCHAR *)LocalAlloc(0x40u, 0x2000uLL);
  v9 = v8;
  if ( !v8 )
    return 0LL;
  *v8 = 0;
  Value.Buffer = (PWCH)LocalAlloc(0x40u, 0x2000uLL);
  if ( !Value.Buffer
    || (v10 = *Environment,
        *(_DWORD *)&Value.Length = 0x20000000,
        v11 = RtlQueryEnvironmentVariable_U(v10, &DestinationString, &Value),
        LocalFree(Value.Buffer),
        v11 < 0)
    || a4 )
  {
    if ( lpszLongPath && *lpszLongPath )
    {
      if ( StrCmpICW(pszStr1, L"TEMP") && StrCmpICW(pszStr1, L"TMP") || !GetShortPathNameW(lpszLongPath, v9, 0x1000u) )
        sub_1800259F8(v9, 4096LL, (__int64)lpszLongPath);
      RtlInitUnicodeString(&Value, v9);
      p_Value = &Value;
    }
    else
    {
      p_Value = 0LL;
    }
    v14 = RtlSetEnvironmentVariable(Environment, &DestinationString, p_Value);
    LocalFree(v9);
    return v14 >= 0;
  }
  else
  {
    LocalFree(v9);
    return 1LL;
  }
}
