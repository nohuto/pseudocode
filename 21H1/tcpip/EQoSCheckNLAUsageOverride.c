/*
 * XREFs of EQoSCheckNLAUsageOverride @ 0x1C022CC70
 * Callers:
 *     EQoSInitializePolicyGlobals @ 0x1C025CA8C (EQoSInitializePolicyGlobals.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     McTemplateK0_EtwWriteTransfer @ 0x1C0146A64 (McTemplateK0_EtwWriteTransfer.c)
 */

void EQoSCheckNLAUsageOverride()
{
  __int64 v0; // rcx
  ULONG ResultLength; // [rsp+30h] [rbp-29h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-21h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-19h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp+17h] BYREF
  _UNICODE_STRING ValueName; // [rsp+80h] [rbp+27h] BYREF
  __int128 KeyValueInformation; // [rsp+90h] [rbp+37h] BYREF

  KeyHandle = 0LL;
  ResultLength = 0;
  DestinationString = 0LL;
  ValueName = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  if ( TcpipIsServerSKU )
  {
    EQoSPolicyUseNLA = 0;
  }
  else
  {
    EQoSPolicyUseNLA = 1;
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\QoS");
    *(&ObjectAttributes.Length + 1) = 0;
    memset(&ObjectAttributes.Attributes + 1, 0, 20);
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
    if ( ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) >= 0 )
    {
      RtlInitUnicodeString(&ValueName, L"Do not use NLA");
      KeyValueInformation = 0LL;
      if ( ZwQueryValueKey(
             KeyHandle,
             &ValueName,
             KeyValuePartialInformation,
             &KeyValueInformation,
             0x10u,
             &ResultLength) >= 0
        && DWORD1(KeyValueInformation) == 1
        && RtlCompareMemory((char *)&KeyValueInformation + 12, L"1", 4uLL) == 4 )
      {
        EQoSPolicyUseNLA = 0;
        if ( (Microsoft_Windows_EQoSEnableBits & 1) != 0 )
          McTemplateK0_EtwWriteTransfer(v0, &LocalSettingDontUseNlaInfo);
      }
    }
    if ( KeyHandle )
      ZwClose(KeyHandle);
  }
}
