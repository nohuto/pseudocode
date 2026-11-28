/*
 * XREFs of BaseSetNameInReg @ 0x18012D12C
 * Callers:
 *     SetComputerNameW @ 0x180129F20 (SetComputerNameW.c)
 *     BaseSetDnsDomain @ 0x18012CDE4 (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x18012CF28 (BaseSetDnsName.c)
 *     BaseSetNetbiosName @ 0x18012D290 (BaseSetNetbiosName.c)
 * Callees:
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 */

NTSTATUS __fastcall BaseSetNameInReg(const WCHAR *a1, WCHAR *a2, const WCHAR *a3, _WORD *a4)
{
  NTSTATUS result; // eax
  __int64 v7; // rax
  NTSTATUS v8; // ebx
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING ValueName; // [rsp+58h] [rbp-A8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  WCHAR SourceString[264]; // [rsp+A0h] [rbp-60h] BYREF

  KeyHandle = 0LL;
  if ( a1 )
  {
    result = RtlGetPersistedStateLocation(a1, L"TargetNtPath", a2, LocationTypeRegistry, SourceString, 0x208u, 0LL);
    if ( result < 0 )
      return result;
    a2 = SourceString;
  }
  RtlInitUnicodeString(&DestinationString, a2);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = NtOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&ValueName, a3);
    v7 = -1LL;
    do
      ++v7;
    while ( a4[v7] );
    v8 = NtSetValueKey(KeyHandle, &ValueName, 0, 1u, a4, 2 * v7 + 2);
    if ( v8 >= 0 )
      NtFlushKey(KeyHandle);
    NtClose(KeyHandle);
    return v8;
  }
  return result;
}
