/*
 * XREFs of ?PmAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z @ 0x1C00243A4
 * Callers:
 *     ?PmExtractFirmwareRevision@@YAJPEAU_STORAGE_HW_FIRMWARE_INFO@@PEAU_UNICODE_STRING@@@Z @ 0x1C00242AC (-PmExtractFirmwareRevision@@YAJPEAU_STORAGE_HW_FIRMWARE_INFO@@PEAU_UNICODE_STRING@@@Z.c)
 *     ?PmExtractDeviceStrings@@YAJPEAU_STORAGE_DEVICE_DESCRIPTOR@@PEAU_UNICODE_STRING@@111@Z @ 0x1C00242F0 (-PmExtractDeviceStrings@@YAJPEAU_STORAGE_DEVICE_DESCRIPTOR@@PEAU_UNICODE_STRING@@111@Z.c)
 * Callees:
 *     ?PmTrimString@@YAXPEAD@Z @ 0x1C002448C (-PmTrimString@@YAXPEAD@Z.c)
 */

__int64 __fastcall PmAnsiToUnicodeString(char *SourceString, struct _UNICODE_STRING *a2)
{
  ULONG v4; // eax
  NTSTATUS v5; // ebx
  PWCH v6; // rcx
  _UNICODE_STRING v7; // xmm0
  PWCH Buffer; // rcx
  _UNICODE_STRING v10; // [rsp+20h] [rbp-28h] BYREF
  _STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  DestinationString = 0LL;
  *(_QWORD *)&v10.Length = 0LL;
  PmTrimString(SourceString);
  RtlInitAnsiString(&DestinationString, SourceString);
  v4 = RtlxAnsiStringToUnicodeSize(&DestinationString);
  v10.MaximumLength = v4;
  v10.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)512, v4, 0x42496D50u);
  if ( v10.Buffer )
  {
    v5 = RtlAnsiStringToUnicodeString(&v10, &DestinationString, 0);
    if ( v5 < 0 )
    {
      Buffer = v10.Buffer;
    }
    else
    {
      v6 = a2->Buffer;
      if ( v6 )
        ExFreePoolWithTag(v6, 0);
      v7 = v10;
      Buffer = 0LL;
      v10.Buffer = 0LL;
      *a2 = v7;
    }
    if ( Buffer )
      ExFreePoolWithTag(Buffer, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v5;
}
