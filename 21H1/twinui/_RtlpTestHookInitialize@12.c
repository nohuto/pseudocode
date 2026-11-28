/*
 * XREFs of _RtlpTestHookInitialize@12 @ 0x100A1500
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

LOGICAL __stdcall RtlpTestHookInitialize(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  ULONG ResultLength; // [esp+4h] [ebp-3Ch] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [esp+8h] [ebp-38h] BYREF
  HANDLE KeyHandle; // [esp+20h] [ebp-20h] BYREF
  _DWORD KeyValueInformation[6]; // [esp+24h] [ebp-1Ch] BYREF

  ObjectAttributes.Length = 24;
  ObjectAttributes.Attributes = 64;
  memset(KeyValueInformation, 0, sizeof(KeyValueInformation));
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&dword_10002514;
  KeyHandle = 0;
  ObjectAttributes.RootDirectory = 0;
  ObjectAttributes.SecurityDescriptor = 0;
  ObjectAttributes.SecurityQualityOfService = 0;
  if ( NtOpenKey(&KeyHandle, 9u, &ObjectAttributes) >= 0
    && NtQueryValueKey(
         KeyHandle,
         (PUNICODE_STRING)&ValueName,
         KeyValuePartialInformation,
         KeyValueInformation,
         0x18u,
         &ResultLength) >= 0 )
  {
    RtlpUserPolicies = KeyValueInformation[3];
    dword_10440AF8 = KeyValueInformation[4];
    if ( LOBYTE(KeyValueInformation[3]) && LOBYTE(KeyValueInformation[3]) != 10 )
      LOBYTE(RtlpUserPolicies) = LOBYTE(KeyValueInformation[3]) != 20 ? 0 : RtlpUserPolicies;
    if ( BYTE1(RtlpUserPolicies) && BYTE1(RtlpUserPolicies) != 10 )
      BYTE1(RtlpUserPolicies) &= (BYTE1(RtlpUserPolicies) != 20) - 1;
    if ( BYTE2(RtlpUserPolicies)
      && BYTE2(RtlpUserPolicies) != 20
      && BYTE2(RtlpUserPolicies) != 15
      && BYTE2(RtlpUserPolicies) != 10 )
    {
      BYTE2(RtlpUserPolicies) &= (BYTE2(RtlpUserPolicies) != 5) - 1;
    }
  }
  if ( KeyHandle )
    NtClose(KeyHandle);
  return 0;
}
