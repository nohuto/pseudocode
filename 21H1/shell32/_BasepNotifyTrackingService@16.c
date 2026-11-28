/*
 * XREFs of _BasepNotifyTrackingService@16 @ 0x69A1146C
 * Callers:
 *     _NotifyLinkTrackingServiceOfMove@16 @ 0x69A116D8 (_NotifyLinkTrackingServiceOfMove@16.c)
 * Callees:
 *     __SEH_prolog4_GS @ 0x699A8300 (__SEH_prolog4_GS.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     _BasepGetComputerNameFromNtPath@16 @ 0x69A10FFC (_BasepGetComputerNameFromNtPath@16.c)
 *     _BasepNotifyTrackingService@16 @ 0x69A1146C (_BasepNotifyTrackingService@16.c)
 */

NTSTATUS __fastcall BasepNotifyTrackingService(HANDLE *a1, _OBJECT_ATTRIBUTES *a2, void *a3, STRING *String2)
{
  NTSTATUS v5; // esi
  int Length; // esi
  int v7; // edx
  POBJECT_ATTRIBUTES v8; // eax
  size_t v10; // [esp-4h] [ebp-1D4h]
  _STRING v11; // [esp+14h] [ebp-1BCh] BYREF
  POBJECT_ATTRIBUTES ObjectAttributes; // [esp+1Ch] [ebp-1B4h] BYREF
  _DWORD v13[11]; // [esp+20h] [ebp-1B0h] BYREF
  _UNICODE_STRING DestinationString; // [esp+4Ch] [ebp-184h] BYREF
  int v15; // [esp+54h] [ebp-17Ch] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [esp+58h] [ebp-178h] BYREF
  WCHAR SourceString[16]; // [esp+168h] [ebp-68h] BYREF
  void *FileInformation; // [esp+188h] [ebp-48h] BYREF
  int v19; // [esp+18Ch] [ebp-44h]
  _BYTE v20[40]; // [esp+190h] [ebp-40h] BYREF
  CPPEH_RECORD ms_exc; // [esp+1B8h] [ebp-18h]

  ObjectAttributes = a2;
  ms_exc.registration.TryLevel = 0;
  v15 = 16;
  if ( BasepGetComputerNameFromNtPath(String2, a3, SourceString, (DWORD *)&v15) )
  {
    v19 = 0;
  }
  else
  {
    *(_DWORD *)&v11.Length = 17039360;
    v11.Buffer = (PCHAR)&IoStatusBlock.Information;
    RtlInitUnicodeString(&DestinationString, SourceString);
    v5 = RtlUnicodeStringToOemString(&v11, &DestinationString, 0);
    if ( v5 < 0 )
      return v5;
    if ( v11.Length > 0x1Eu )
      return -2147483643;
    Length = v11.Length;
    LODWORD(v10) = v11.Length;
    memcpy(v20, v11.Buffer, v10);
    v20[Length] = 0;
    v19 = v11.Length + 1;
  }
  FileInformation = a3;
  v5 = NtSetInformationFile(*a1, &IoStatusBlock, &FileInformation, 0x2Cu, FileTrackingInformation);
  if ( v5 == -1073741790 )
  {
    CloseHandle(*a1);
    v5 = NtOpenFile(a1, 0x100180u, ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
    if ( v5 >= 0 )
    {
      v5 = NtQueryInformationFile(*a1, &IoStatusBlock, v13, 0x28u, FileBasicInformation);
      if ( v5 >= 0 )
      {
        v7 = v13[8];
        v11.Buffer = (PCHAR)v13[8];
        memset(v13, 0, 0x28u);
        v13[8] = v7 & 0xFFFFFFFE;
        v5 = NtSetInformationFile(*a1, &IoStatusBlock, v13, 0x28u, FileBasicInformation);
        if ( v5 >= 0 )
        {
          v5 = NtOpenFile((PHANDLE)&ObjectAttributes, 0x40100000u, ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
          if ( v5 < 0
            || (NtClose(*a1),
                v8 = ObjectAttributes,
                *a1 = ObjectAttributes,
                v5 = NtSetInformationFile(v8, &IoStatusBlock, &FileInformation, 0x2Cu, FileTrackingInformation),
                v5 < 0) )
          {
            v13[8] = v11.Buffer;
            NtSetInformationFile(*a1, &IoStatusBlock, v13, 0x28u, FileBasicInformation);
          }
        }
      }
    }
    else
    {
      *a1 = (HANDLE)-1;
    }
  }
  return v5;
}
