/*
 * XREFs of BasepIsProcessLongPathAwareByPolicy @ 0x1800583D4
 * Callers:
 *     KernelbasePostInit @ 0x180058390 (KernelbasePostInit.c)
 * Callees:
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     Feature_LongPathsEnabled_GlobalRegKey__private_ReportDeviceUsage @ 0x1800B3EE0 (Feature_LongPathsEnabled_GlobalRegKey__private_ReportDeviceUsage.c)
 */

bool BasepIsProcessLongPathAwareByPolicy()
{
  char v0; // bl
  bool v2; // zf
  HANDLE KeyHandle; // [rsp+30h] [rbp-9h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-1h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp+7h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+70h] [rbp+37h] BYREF
  int v7; // [rsp+74h] [rbp+3Bh]
  int v8; // [rsp+78h] [rbp+3Fh]
  char v9; // [rsp+7Ch] [rbp+43h]

  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)L"|~";
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v0 = 0;
  if ( NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) < 0 )
    return 0;
  if ( NtQueryValueKey(
         KeyHandle,
         (PUNICODE_STRING)&LongPathRegKeyValue,
         KeyValuePartialInformation,
         KeyValueInformation,
         0x14u,
         &ResultLength) < 0 )
  {
    NtClose(KeyHandle);
    return 0;
  }
  if ( v7 == 4 )
  {
    v0 = 0;
    if ( v8 == 4 )
      v0 = v9;
  }
  NtClose(KeyHandle);
  v2 = v0 == 0;
  if ( !v0 )
  {
    Feature_LongPathsEnabled_GlobalRegKey__private_ReportDeviceUsage();
    v2 = 1;
  }
  return !v2;
}
