/*
 * XREFs of PciGetMessageRangeElements @ 0x1C004B614
 * Callers:
 *     PciGetMessagePolicy @ 0x1C004D2DC (PciGetMessagePolicy.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x1C000D36C (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x1C0011620 (__security_check_cookie.c)
 *     memset @ 0x1C0013200 (memset.c)
 *     PciGetAssignmentSetOverride @ 0x1C00473DC (PciGetAssignmentSetOverride.c)
 *     PciOpenKey @ 0x1C004D404 (PciOpenKey.c)
 */

__int64 __fastcall PciGetMessageRangeElements(
        __int64 a1,
        unsigned int a2,
        _DWORD *a3,
        _DWORD *a4,
        unsigned int *a5,
        unsigned int *a6,
        __int64 a7,
        _QWORD *a8)
{
  unsigned int v11; // edi
  _DEVICE_OBJECT *v13; // rcx
  NTSTATUS RegistryValues; // ebx
  HANDLE v15; // rbx
  HANDLE v16; // rbx
  _QWORD *v18; // rdx
  _DWORD *v19; // rax
  HANDLE DeviceRegKey; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v25; // [rsp+90h] [rbp-70h]
  __int64 v26; // [rsp+98h] [rbp-68h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable[6]; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t pszDest[8]; // [rsp+1F0h] [rbp+F0h] BYREF

  v11 = 0;
  v25 = a8;
  v26 = a7;
  KeyHandle = 0LL;
  memset(QueryTable, 0, sizeof(QueryTable));
  v13 = *(_DEVICE_OBJECT **)(a1 + 128);
  Handle = 0LL;
  DeviceRegKey = 0LL;
  RegistryValues = IoOpenDeviceRegistryKey(v13, 1u, 0xF003Fu, &DeviceRegKey);
  if ( RegistryValues >= 0 )
  {
    v15 = DeviceRegKey;
    *(&ObjectAttributes.Length + 1) = 0;
    *(&ObjectAttributes.Attributes + 1) = 0;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"Interrupt Management\\MessageSignaledInterruptProperties");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = v15;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    LOBYTE(v15) = ZwOpenKey(&KeyHandle, 0xF003Fu, &ObjectAttributes) >= 0;
    ZwClose(DeviceRegKey);
    if ( !(_BYTE)v15 )
      return (unsigned int)-1073741275;
    v16 = KeyHandle;
    *(&ObjectAttributes.Length + 1) = 0;
    *(&ObjectAttributes.Attributes + 1) = 0;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"Range");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = v16;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    LOBYTE(v16) = ZwOpenKey(&Handle, 0xF003Fu, &ObjectAttributes) >= 0;
    ZwClose(KeyHandle);
    if ( (_BYTE)v16 )
    {
      while ( 1 )
      {
        RtlStringCchPrintfW(pszDest, 5uLL, L"%d", v11);
        if ( !(unsigned __int8)PciOpenKey((PCWSTR)pszDest, 0LL) )
          break;
        v18 = v25;
        *v25 = 0LL;
        PciGetAssignmentSetOverride(0LL, v18);
        *a3 = 0;
        *a4 = 0;
        QueryTable[0].Flags = 288;
        QueryTable[0].Name = (PWSTR)L"DevicePolicy";
        QueryTable[1].Flags = 288;
        QueryTable[1].Name = (PWSTR)L"DevicePriority";
        QueryTable[2].Flags = 288;
        QueryTable[2].Name = (PWSTR)L"StartingMessage";
        QueryTable[3].Flags = 288;
        QueryTable[4].Flags = 288;
        *a5 = 0;
        QueryTable[3].Name = (PWSTR)L"EndingMessage";
        v19 = (_DWORD *)v26;
        QueryTable[0].DefaultType = 67108868;
        QueryTable[1].DefaultType = 67108868;
        QueryTable[2].DefaultType = 67108868;
        QueryTable[3].DefaultType = 67108868;
        QueryTable[4].Name = (PWSTR)L"MessagesPerProcessor";
        QueryTable[4].DefaultType = 67108868;
        *a6 = 0;
        *v19 = 0;
        QueryTable[0].EntryContext = a3;
        QueryTable[0].DefaultData = a3;
        QueryTable[0].DefaultLength = 0;
        QueryTable[1].EntryContext = a4;
        QueryTable[1].DefaultData = a4;
        QueryTable[1].DefaultLength = 0;
        QueryTable[2].EntryContext = a5;
        QueryTable[2].DefaultData = a5;
        QueryTable[2].DefaultLength = 0;
        QueryTable[3].EntryContext = a6;
        QueryTable[3].DefaultData = a6;
        QueryTable[3].DefaultLength = 0;
        QueryTable[4].EntryContext = v19;
        QueryTable[4].DefaultData = v19;
        QueryTable[4].DefaultLength = 0;
        RegistryValues = RtlQueryRegistryValuesEx(0x40000000u, 0LL, QueryTable, 0LL, 0LL);
        ZwClose(0LL);
        if ( RegistryValues >= 0 && (a2 < *a5 || a2 > *a6) )
        {
          ++v11;
          RegistryValues = -1073741275;
          if ( v11 < 0x2710 )
            continue;
        }
        goto LABEL_13;
      }
      RegistryValues = -1073741823;
LABEL_13:
      ZwClose(Handle);
    }
    else
    {
      return (unsigned int)-1073741275;
    }
  }
  return (unsigned int)RegistryValues;
}
