/*
 * XREFs of GetPortTrackerModeFromRegistry @ 0x1C00EE8A8
 * Callers:
 *     GetPortTrackerMode @ 0x1C00EE824 (GetPortTrackerMode.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 */

__int64 __fastcall GetPortTrackerModeFromRegistry(PCWSTR SourceString, _DWORD *a2)
{
  NTSTATUS v3; // ebx
  ULONG ResultLength; // [rsp+30h] [rbp-59h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-51h] BYREF
  _UNICODE_STRING ValueName; // [rsp+40h] [rbp-49h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-39h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-29h] BYREF
  __int128 KeyValueInformation; // [rsp+90h] [rbp+7h] BYREF
  int v11; // [rsp+A0h] [rbp+17h]
  _OWORD v12[2]; // [rsp+A8h] [rbp+1Fh] BYREF
  __int64 v13; // [rsp+C8h] [rbp+3Fh]
  int v14; // [rsp+D0h] [rbp+47h]
  wchar_t v15; // [rsp+D4h] [rbp+4Bh]

  *a2 = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  ResultLength = 0;
  KeyHandle = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v3 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( v3 >= 0 )
  {
    v14 = *(_DWORD *)L"de";
    v15 = aPorttrackerena[22];
    ValueName.Buffer = (PWCH)v12;
    v12[0] = *(_OWORD *)L"PortTrackerEnabledMode";
    v11 = 0;
    v13 = *(_QWORD *)L"edMode";
    ResultLength = 20;
    v12[1] = *(_OWORD *)L"kerEnabledMode";
    *(_QWORD *)&ValueName.Length = 3014700LL;
    KeyValueInformation = 0LL;
    v3 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, &KeyValueInformation, 0x14u, &ResultLength);
    if ( v3 >= 0 && DWORD1(KeyValueInformation) == 4 )
      *a2 = HIDWORD(KeyValueInformation);
  }
  if ( KeyHandle )
    ZwClose(KeyHandle);
  return (unsigned int)v3;
}
