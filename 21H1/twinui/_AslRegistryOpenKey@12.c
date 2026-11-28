/*
 * XREFs of _AslRegistryOpenKey@12 @ 0x100F3389
 * Callers:
 *     ?PiiFilterpAddProfiles@@YGJPAU_PII_FILTER@@@Z @ 0x100F1981 (-PiiFilterpAddProfiles@@YGJPAU_PII_FILTER@@@Z.c)
 *     _AslEnvBuildBasic@8 @ 0x100F26C5 (_AslEnvBuildBasic@8.c)
 * Callees:
 *     _AslLogCallPrintf @ 0x103F4494 (_AslLogCallPrintf.c)
 */

NTSTATUS __fastcall AslRegistryOpenKey(PHANDLE KeyHandle, PCWSTR SourceString, ACCESS_MASK DesiredAccess)
{
  NTSTATUS inited; // eax
  NTSTATUS v5; // esi
  _OBJECT_ATTRIBUTES ObjectAttributes; // [esp+8h] [ebp-24h] BYREF
  _UNICODE_STRING DestinationString; // [esp+20h] [ebp-Ch] BYREF

  inited = RtlInitUnicodeStringEx(&DestinationString, SourceString);
  v5 = inited;
  if ( inited < 0 )
  {
    AslLogCallPrintf(1, "AslRegistryOpenKey", 742, "AslRegistryOpenKey passed bad Path [%x]", inited);
  }
  else
  {
    ObjectAttributes.Length = 24;
    ObjectAttributes.ObjectName = &DestinationString;
    *KeyHandle = 0;
    ObjectAttributes.RootDirectory = 0;
    ObjectAttributes.Attributes = 64;
    ObjectAttributes.SecurityDescriptor = 0;
    ObjectAttributes.SecurityQualityOfService = 0;
    return ZwOpenKey(KeyHandle, DesiredAccess, &ObjectAttributes);
  }
  return v5;
}
