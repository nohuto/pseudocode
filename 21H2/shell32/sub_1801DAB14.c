/*
 * XREFs of sub_1801DAB14 @ 0x1801DAB14
 * Callers:
 *     RegenerateUserEnvironment @ 0x1801DB770 (RegenerateUserEnvironment.c)
 * Callees:
 *     sub_1800259F8 @ 0x1800259F8 (sub_1800259F8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     sub_1801DAC68 @ 0x1801DAC68 (sub_1801DAC68.c)
 */

__int64 __fastcall sub_1801DAB14(PWSTR *a1)
{
  WCHAR *v2; // rcx
  unsigned int v4; // ebx
  _UNICODE_STRING Value; // [rsp+20h] [rbp-E0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v7[2048]; // [rsp+40h] [rbp-C0h] BYREF

  memset(v7, 0, sizeof(v7));
  if ( !*a1 )
    return 0LL;
  if ( RtlInitUnicodeStringEx(&DestinationString, L"AutoexecPath") < 0 )
    return 0LL;
  Value.Buffer = (PWCH)LocalAlloc(0x40u, 0x1000uLL);
  if ( !Value.Buffer )
    return 0LL;
  v2 = *a1;
  *(_DWORD *)&Value.Length = 0x10000000;
  if ( RtlQueryEnvironmentVariable_U(v2, &DestinationString, &Value) < 0 )
  {
    LocalFree(Value.Buffer);
    return 0LL;
  }
  if ( Value.Length )
    sub_1800259F8(v7, 2048LL, (__int64)Value.Buffer);
  LocalFree(Value.Buffer);
  v4 = sub_1801DAC68(a1);
  RtlSetEnvironmentVariable(a1, &DestinationString, 0LL);
  return v4;
}
