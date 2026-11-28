/*
 * XREFs of _AslRegistryOpenSubKey@16 @ 0x100F33E3
 * Callers:
 *     ?PiiFilterpAddProfiles@@YGJPAU_PII_FILTER@@@Z @ 0x100F1981 (-PiiFilterpAddProfiles@@YGJPAU_PII_FILTER@@@Z.c)
 * Callees:
 *     _AslLogCallPrintf @ 0x103F4494 (_AslLogCallPrintf.c)
 */

NTSTATUS __fastcall AslRegistryOpenSubKey(PHANDLE KeyHandle, void *a2, PCWSTR SourceString, int a4)
{
  NTSTATUS inited; // eax
  NTSTATUS v7; // esi
  _OBJECT_ATTRIBUTES ObjectAttributes; // [esp+10h] [ebp-20h] BYREF
  _UNICODE_STRING DestinationString; // [esp+28h] [ebp-8h] BYREF

  *KeyHandle = 0;
  inited = RtlInitUnicodeStringEx(&DestinationString, SourceString);
  v7 = inited;
  if ( inited < 0 )
  {
    AslLogCallPrintf(1, "AslRegistryOpenSubKey", 796, "AslRegistryOpenSubKey passed bad Path [%x]", inited);
    return v7;
  }
  else
  {
    ObjectAttributes.SecurityDescriptor = 0;
    ObjectAttributes.SecurityQualityOfService = 0;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 24;
    ObjectAttributes.RootDirectory = a2;
    ObjectAttributes.Attributes = 64;
    return ZwOpenKey(KeyHandle, 0x20019u, &ObjectAttributes);
  }
}
