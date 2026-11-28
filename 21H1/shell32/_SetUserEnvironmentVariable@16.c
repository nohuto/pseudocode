/*
 * XREFs of _SetUserEnvironmentVariable@16 @ 0x69A1CE0B
 * Callers:
 *     _CopyVariableToUserEnvironment@12 @ 0x69A1BCBC (_CopyVariableToUserEnvironment@12.c)
 *     _ProcessCommand@8 @ 0x69A1C232 (_ProcessCommand@8.c)
 *     _RegenerateUserEnvironment@8 @ 0x69A1C470 (_RegenerateUserEnvironment@8.c)
 *     _SetEnvironmentVariables@8 @ 0x69A1C7CD (_SetEnvironmentVariables@8.c)
 *     _SetSystemEnvironmentVariables@4 @ 0x69A1CB40 (_SetSystemEnvironmentVariables@4.c)
 * Callees:
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __fastcall SetUserEnvironmentVariable(PWSTR *a1, const WCHAR *a2, LPCWSTR lpszLongPath, int a4)
{
  wchar_t *v4; // esi
  _WORD *v6; // edi
  NTSTATUS v7; // esi
  _UNICODE_STRING *p_Value; // eax
  NTSTATUS v10; // esi
  _BYTE v11[12]; // [esp-4h] [ebp-2Ch]
  const wchar_t *v12; // [esp+8h] [ebp-20h]
  _UNICODE_STRING Value; // [esp+14h] [ebp-14h] BYREF
  _UNICODE_STRING DestinationString; // [esp+1Ch] [ebp-Ch] BYREF

  v4 = (wchar_t *)lpszLongPath;
  if ( !*a1 )
    return 0;
  if ( !a2 )
    return 0;
  if ( !*a2 )
    return 0;
  if ( RtlInitUnicodeStringEx(&DestinationString, a2) < 0 )
    return 0;
  *(_DWORD *)v11 = 0x2000;
  v6 = LocalAlloc(0x40u, *(SIZE_T *)v11);
  if ( !v6 )
    return 0;
  *(_DWORD *)v11 = 0x2000;
  *v6 = 0;
  Value.Buffer = (PWCH)LocalAlloc(0x40u, *(SIZE_T *)v11);
  if ( Value.Buffer )
  {
    *(_DWORD *)&Value.Length = 0x20000000;
    v7 = RtlQueryEnvironmentVariable_U(*a1, &DestinationString, &Value);
    LocalFree(Value.Buffer);
    if ( v7 >= 0 && !a4 )
    {
      LocalFree(v6);
      return 1;
    }
    v4 = (wchar_t *)lpszLongPath;
  }
  p_Value = 0;
  if ( v4 && *v4 )
  {
    if ( StrCmpICW(a2, L"TEMP") && StrCmpICW(a2, L"TMP") || !GetShortPathNameW(v4, v6, 0x1000u) )
      StringCchCopyW(v4, *(size_t *)&v11[4], v12);
    RtlInitUnicodeString(&Value, v6);
    p_Value = &Value;
  }
  v10 = RtlSetEnvironmentVariable(a1, &DestinationString, p_Value);
  LocalFree(v6);
  return v10 >= 0;
}
