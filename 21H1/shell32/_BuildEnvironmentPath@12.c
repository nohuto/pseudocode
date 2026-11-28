/*
 * XREFs of _BuildEnvironmentPath@12 @ 0x69A1BB55
 * Callers:
 *     _AppendNTPathWithAutoexecPath@12 @ 0x69A1BA5C (_AppendNTPathWithAutoexecPath@12.c)
 *     _SetEnvironmentVariables@8 @ 0x69A1C7CD (_SetEnvironmentVariables@8.c)
 * Callees:
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _StringCchCatW@12 @ 0x69A1936B (_StringCchCatW@12.c)
 */

BOOL __fastcall BuildEnvironmentPath(PWSTR *a1, const WCHAR *a2, wchar_t *pszDest)
{
  _WORD *v4; // esi
  NTSTATUS v6; // edi
  _BYTE v7[12]; // [esp-4h] [ebp-30h]
  const wchar_t *v8; // [esp+8h] [ebp-24h]
  _UNICODE_STRING Value; // [esp+18h] [ebp-14h] BYREF
  _UNICODE_STRING DestinationString; // [esp+20h] [ebp-Ch] BYREF

  if ( !*a1 )
    return 0;
  if ( RtlInitUnicodeStringEx(&DestinationString, a2) < 0 )
    return 0;
  *(_DWORD *)v7 = 0x2000;
  v4 = LocalAlloc(0x40u, *(SIZE_T *)v7);
  if ( !v4 )
    return 0;
  *(_DWORD *)v7 = 0x2000;
  Value.Buffer = (PWCH)LocalAlloc(0x40u, *(SIZE_T *)v7);
  if ( !Value.Buffer )
  {
    LocalFree(v4);
    return 0;
  }
  *(_DWORD *)&Value.Length = 536879104;
  v6 = RtlQueryEnvironmentVariable_U(*a1, &DestinationString, &Value);
  if ( v6 < 0 )
  {
    LocalFree(Value.Buffer);
    Value.Length = 0;
    *v4 = 0;
  }
  if ( Value.Length )
  {
    StringCchCopyW(Value.Buffer, *(size_t *)&v7[4], v8);
    if ( v4[wcslen(v4) - 1] != 59 )
      StringCchCatW((STRSAFE_LPWSTR)L";", *(size_t *)&v7[4], v8);
    LocalFree(Value.Buffer);
  }
  if ( pszDest )
  {
    if ( wcslen(pszDest) + wcslen(v4) + 1 < 0x1000 )
    {
      StringCchCatW(pszDest, *(size_t *)&v7[4], v8);
      RtlInitUnicodeString(&Value, v4);
      v6 = RtlSetEnvironmentVariable(a1, &DestinationString, &Value);
    }
  }
  LocalFree(v4);
  return v6 >= 0;
}
