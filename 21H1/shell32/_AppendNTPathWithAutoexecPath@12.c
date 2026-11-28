/*
 * XREFs of _AppendNTPathWithAutoexecPath@12 @ 0x69A1BA5C
 * Callers:
 *     _RegenerateUserEnvironment@8 @ 0x69A1C470 (_RegenerateUserEnvironment@8.c)
 * Callees:
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     _BuildEnvironmentPath@12 @ 0x69A1BB55 (_BuildEnvironmentPath@12.c)
 */

int __thiscall AppendNTPathWithAutoexecPath(PWSTR *this, int a2)
{
  int v4; // esi
  _BYTE v5[12]; // [esp-4h] [ebp-1028h]
  _UNICODE_STRING Value; // [esp+8h] [ebp-101Ch] BYREF
  _UNICODE_STRING DestinationString; // [esp+10h] [ebp-1014h] BYREF
  _BYTE v8[4100]; // [esp+18h] [ebp-100Ch] BYREF

  *(_DWORD *)v5 = 4096;
  memset(v8, 0, *(size_t *)v5);
  if ( !*this )
    return 0;
  if ( RtlInitUnicodeStringEx(&DestinationString, L"AutoexecPath") < 0 )
    return 0;
  *(_DWORD *)v5 = 4096;
  Value.Buffer = (PWCH)LocalAlloc(0x40u, *(SIZE_T *)v5);
  if ( !Value.Buffer )
    return 0;
  *(_DWORD *)&Value.Length = 0x10000000;
  if ( RtlQueryEnvironmentVariable_U(*this, &DestinationString, &Value) < 0 )
  {
    LocalFree(Value.Buffer);
    return 0;
  }
  if ( Value.Length )
    StringCchCopyW(Value.Buffer, *(size_t *)&v5[4], *(STRSAFE_LPCWSTR *)&Value.Length);
  LocalFree(Value.Buffer);
  v4 = BuildEnvironmentPath(this, L"Path", v8);
  RtlSetEnvironmentVariable(this, &DestinationString, 0);
  return v4;
}
