/*
 * XREFs of CreateSetupLaunchClaimEvent @ 0x14009C8A4
 * Callers:
 *     WinMain @ 0x14000FC80 (WinMain.c)
 *     ?ClaimSetupLaunch@@YAHXZ @ 0x14009C7E4 (-ClaimSetupLaunch@@YAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CreateSetupLaunchClaimEvent(int a1)
{
  NTSTATUS v2; // ebx
  HANDLE v3; // rax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE EventHandle; // [rsp+88h] [rbp+18h] BYREF

  EventHandle = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\SETUP_LAUNCH_CLAIMED");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 32;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( a1 )
  {
    v2 = NtOpenEvent(&EventHandle, 0x100000u, &ObjectAttributes);
    if ( v2 >= 0 )
      NtClose(EventHandle);
  }
  else
  {
    v2 = NtCreateEvent(&EventHandle, 0, &ObjectAttributes, NotificationEvent, 0);
    v3 = (HANDLE)qword_1400D1AE0;
    if ( v2 >= 0 )
      v3 = EventHandle;
    qword_1400D1AE0 = (__int64)v3;
  }
  return (unsigned int)v2;
}
