/*
 * XREFs of SiGetEfiSystemDevice @ 0x1802B044C
 * Callers:
 *     SiGetFirmwareSystemPartition @ 0x1802AF044 (SiGetFirmwareSystemPartition.c)
 * Callees:
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     SiGetDriveLayoutInformation @ 0x1802AF7E8 (SiGetDriveLayoutInformation.c)
 *     SiIssueSynchronousIoctl @ 0x1802AFD1C (SiIssueSynchronousIoctl.c)
 *     RtlStringCbPrintfW @ 0x1802B01FC (RtlStringCbPrintfW.c)
 *     SiDisambiguateSystemDevice @ 0x1802B036C (SiDisambiguateSystemDevice.c)
 *     SiGetEspFromFirmware @ 0x1802B0888 (SiGetEspFromFirmware.c)
 *     SiIsValidDiskDevice @ 0x1802B0D24 (SiIsValidDiskDevice.c)
 */

__int64 __fastcall SiGetEfiSystemDevice(__int64 a1, __int64 a2, wchar_t **a3)
{
  wchar_t **v3; // r14
  unsigned int v4; // r15d
  wchar_t *v5; // r13
  int v6; // r12d
  wchar_t *Heap; // rdi
  __int64 v8; // r8
  ULONG v9; // r9d
  NTSTATUS EspFromFirmware; // ebx
  ULONG i; // esi
  NTSTATUS v12; // eax
  wchar_t **v13; // rbx
  bool v14; // si
  __int64 v15; // rdx
  __int64 v16; // r9
  __int64 v17; // rdx
  char *v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  BOOLEAN RestartScan[8]; // [rsp+28h] [rbp-99h]
  int v23; // [rsp+48h] [rbp-79h] BYREF
  PVOID P; // [rsp+50h] [rbp-71h] BYREF
  unsigned int v25; // [rsp+58h] [rbp-69h] BYREF
  ULONG Context; // [rsp+5Ch] [rbp-65h] BYREF
  HANDLE FileHandle; // [rsp+60h] [rbp-61h] BYREF
  wchar_t **v28; // [rsp+68h] [rbp-59h]
  wchar_t **v29; // [rsp+70h] [rbp-51h]
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-49h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-39h] BYREF
  int v32; // [rsp+B8h] [rbp-9h] BYREF
  __int64 v33; // [rsp+BCh] [rbp-5h]
  __int128 v34; // [rsp+C8h] [rbp+7h] BYREF
  __int128 v35; // [rsp+D8h] [rbp+17h]

  v28 = a3;
  FileHandle = 0LL;
  v3 = 0LL;
  P = 0LL;
  v4 = 0;
  v25 = 0;
  v5 = 0LL;
  v23 = 0;
  v6 = 0;
  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x6AuLL);
  if ( !Heap )
  {
    EspFromFirmware = -1073741801;
    goto LABEL_53;
  }
  if ( (int)SiDisambiguateSystemDevice(&v25, &v23, v8, v9) >= 0 )
    goto LABEL_45;
  RtlInitUnicodeString(&DestinationString, L"\\Device");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  EspFromFirmware = NtOpenDirectoryObject(&FileHandle, 1u, &ObjectAttributes);
  if ( EspFromFirmware < 0 )
    goto LABEL_47;
  for ( i = 4096; ; i += 4096 )
  {
    v29 = (wchar_t **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, i);
    v3 = v29;
    if ( !v29 )
    {
      EspFromFirmware = -1073741801;
      goto LABEL_47;
    }
    Context = 0;
    v12 = NtQueryDirectoryObject(FileHandle, v29, i, 0, 1u, &Context, 0LL);
    EspFromFirmware = v12;
    if ( v12 != 261 )
      break;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
  }
  if ( (int)(v12 + 0x80000000) >= 0 && v12 != -2147483622 )
    goto LABEL_40;
  if ( !*(_WORD *)v3 )
  {
LABEL_43:
    EspFromFirmware = -1073740718;
    goto LABEL_47;
  }
  v13 = v3 + 1;
  do
  {
    if ( !(unsigned __int8)SiIsValidDiskDevice(*v13, v13[2]) )
      goto LABEL_33;
    RtlStringCbPrintfW(Heap, 0x6AuLL, L"\\Device\\%s\\Partition%lu", *v13, 0LL);
    v33 = 0LL;
    v32 = 1;
    v34 = 0LL;
    v14 = 0;
    v35 = 0LL;
    if ( (int)SiIssueSynchronousIoctl((const WCHAR *)Heap, v15, &v32, v16, &v34, 0x20u) >= 0 )
    {
      if ( BYTE8(v35) == 15 )
        goto LABEL_33;
      v14 = BYTE8(v35) == 16;
    }
    if ( P )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      P = 0LL;
    }
    if ( (int)SiGetDriveLayoutInformation((const WCHAR *)Heap, &P) >= 0 && *(_DWORD *)P == 1 && *((_DWORD *)P + 1) )
    {
      v17 = *((unsigned int *)P + 1);
      v18 = (char *)P + 72;
      do
      {
        v19 = *((_QWORD *)v18 + 1) - *(_QWORD *)&PARTITION_SYSTEM_GUID.Data1;
        if ( !v19 )
          v19 = *((_QWORD *)v18 + 2) - *(_QWORD *)PARTITION_SYSTEM_GUID.Data4;
        if ( !v19 )
        {
          if ( !v4 || !v6 && v14 )
          {
            v5 = *v13;
            v23 = *(_DWORD *)v18;
          }
          ++v4;
          if ( v14 )
            ++v6;
        }
        v18 += 144;
        --v17;
      }
      while ( v17 );
    }
LABEL_33:
    v13 += 4;
  }
  while ( *((_WORD *)v13 - 4) );
  v3 = v29;
  if ( !v4 )
    goto LABEL_43;
  if ( v4 <= 1 || v6 == 1 )
  {
    EspFromFirmware = 0;
LABEL_40:
    if ( EspFromFirmware >= 0 )
    {
      if ( v5 )
      {
        *(_DWORD *)RestartScan = v23;
        v20 = RtlStringCbPrintfW(Heap, 0x6AuLL, L"\\Device\\%s\\Partition%lu", v5, *(_QWORD *)RestartScan);
        goto LABEL_46;
      }
LABEL_45:
      *(_DWORD *)RestartScan = v23;
      v20 = RtlStringCbPrintfW(Heap, 0x6AuLL, L"\\Device\\Harddisk%lu\\Partition%lu", v25, *(_QWORD *)RestartScan);
LABEL_46:
      EspFromFirmware = v20;
      if ( v20 >= 0 )
        goto LABEL_48;
    }
LABEL_47:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    goto LABEL_49;
  }
  EspFromFirmware = SiGetEspFromFirmware(Heap);
  if ( EspFromFirmware < 0 )
  {
    EspFromFirmware = -1073740719;
    goto LABEL_47;
  }
LABEL_48:
  *v28 = Heap;
LABEL_49:
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v3 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
LABEL_53:
  if ( FileHandle )
    NtClose(FileHandle);
  return (unsigned int)EspFromFirmware;
}
