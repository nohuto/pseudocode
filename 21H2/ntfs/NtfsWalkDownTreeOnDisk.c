/*
 * XREFs of NtfsWalkDownTreeOnDisk @ 0x1C0212860
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000D270 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCommonSetInformation @ 0x1C00EF6A0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsInheritStorageReserveId @ 0x1C02561C0 (NtfsInheritStorageReserveId.c)
 */

__int64 __fastcall NtfsWalkDownTreeOnDisk(
        __int64 a1,
        void *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        PLARGE_INTEGER AllocationSize)
{
  __int64 v7; // r14
  unsigned int v8; // esi
  int v9; // r13d
  int v10; // eax
  NTSTATUS v11; // ebx
  __int64 v12; // r8
  _QWORD *PoolWithTag; // rax
  _QWORD *v14; // r14
  __int64 v15; // r12
  _DWORD *v16; // rdi
  unsigned int v17; // eax
  __int64 v18; // r8
  __int64 v19; // rcx
  int v20; // edx
  char v21; // r12
  __int64 v22; // rdi
  unsigned int v23; // eax
  NTSTATUS v24; // eax
  __int64 v25; // r14
  unsigned int v26; // eax
  int v27; // eax
  int v28; // ecx
  __int64 v29; // r8
  __int64 v30; // rdi
  HANDLE *v31; // rsi
  unsigned int v33; // [rsp+80h] [rbp-B8h]
  unsigned int v34; // [rsp+88h] [rbp-B0h]
  void *Src; // [rsp+90h] [rbp-A8h]
  _UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-90h] BYREF
  HANDLE Handle; // [rsp+B8h] [rbp-80h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-78h] BYREF
  unsigned int v39; // [rsp+F0h] [rbp-48h]
  __int64 v40; // [rsp+F8h] [rbp-40h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+100h] [rbp-38h] BYREF
  unsigned int NumberOfBytes; // [rsp+158h] [rbp+20h]

  v7 = a1;
  v40 = *(_QWORD *)(a1 + 96);
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  Handle = 0LL;
  Src = 0LL;
  v34 = 0;
  NumberOfBytes = 0x10000;
  v8 = 0;
  v9 = 0;
  v10 = *(_DWORD *)(a1 + 4);
  if ( (v10 & 0x200) == 0 )
  {
    v9 = 512;
    *(_DWORD *)(a1 + 4) = v10 | 0x200;
  }
  if ( a3 && *(_BYTE *)(a3 + 68) )
  {
    v11 = -1073741536;
    if ( NtfsStatusDebugFlags )
    {
      v12 = 1003662LL;
LABEL_7:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, v12);
      goto LABEL_92;
    }
    goto LABEL_92;
  }
  v11 = ObOpenObjectByPointer(a2, 0x200u, 0LL, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Handle);
  v33 = v11;
  if ( v11 < 0 )
    goto LABEL_92;
LABEL_10:
  if ( a3 && *(_BYTE *)(a3 + 68) )
  {
    v11 = -1073741536;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_92;
    v12 = 1003687LL;
    goto LABEL_7;
  }
  if ( v34 == v8 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PoolType, 8LL * (v34 + 3), 0x4646744Eu);
    v14 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v11 = -1073741670;
      if ( NtfsStatusDebugFlags )
      {
        v18 = 1003706LL;
LABEL_29:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v11, v18);
      }
LABEL_91:
      v7 = a1;
      goto LABEL_92;
    }
    if ( v34 )
    {
      memmove(PoolWithTag, Src, 8LL * v34);
      ExFreePoolWithTag(Src, 0);
    }
    *(_OWORD *)&v14[v34] = 0LL;
    v14[v34 + 2] = 0LL;
    Src = v14;
    v34 += 3;
  }
  v15 = v8;
  v16 = (_DWORD *)*((_QWORD *)Src + v8);
  if ( !v16 )
  {
    v17 = NumberOfBytes;
    do
    {
      v16 = ExAllocatePoolWithTag(PoolType, v17, 0x4646744Eu);
      v17 = NumberOfBytes;
      if ( v16 )
        break;
      v17 = NumberOfBytes >> 1;
      NumberOfBytes = v17;
      v39 = v17;
    }
    while ( v17 > 0x1000 );
    if ( v16 )
    {
      memset(v16, 0, v17);
      v16[2] = NumberOfBytes - 20;
      *((_QWORD *)Src + v8) = v16;
      goto LABEL_25;
    }
    v11 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      v18 = 1003744LL;
      goto LABEL_29;
    }
    goto LABEL_91;
  }
LABEL_25:
  if ( ++v8 == 1 )
  {
    RtlInitUnicodeString(&DestinationString, 0LL);
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = Handle;
    ObjectAttributes.Attributes = 512;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  }
  else
  {
    v16 = (_DWORD *)*((_QWORD *)Src + v8 - 2);
    v19 = (unsigned int)v16[4];
    DestinationString.Buffer = (PWCH)((char *)v16 + v19 + 88);
    DestinationString.MaximumLength = *(_WORD *)((char *)v16 + v19 + 80);
    DestinationString.Length = DestinationString.MaximumLength;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = *(HANDLE *)v16;
    ObjectAttributes.Attributes = 512;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v20 = *(_DWORD *)((char *)v16 + v19 + 20);
    if ( v20 )
      v16[4] += v20;
    else
      v16[4] = v16[3];
  }
  v7 = a1;
  if ( v8 != 1 )
  {
    v11 = NtfsInheritStorageReserveId(a1, *(_QWORD *)v16, (int)&DestinationString, 4, AllocationSize);
    v33 = v11;
  }
  if ( v11 < 0 )
  {
    v11 = v33;
    if ( !NtfsStatusDebugFlags || v33 >= 0xFFFFFFED || v33 == -1073741802 || v33 + 2147483643 <= 1 || v33 == -1073741608 )
      goto LABEL_92;
    v29 = 1003831LL;
  }
  else
  {
    v11 = IoCreateFileSpecifyDeviceObjectHint(
            *((PHANDLE *)Src + v15),
            0x100001u,
            &ObjectAttributes,
            &IoStatusBlock,
            0LL,
            0,
            7u,
            1u,
            0x200021u,
            0LL,
            0,
            CreateFileTypeNone,
            0LL,
            0x900u,
            *(PVOID *)(*(_QWORD *)(v40 + 248) + 8LL));
    v33 = v11;
    if ( v11 >= 0 )
    {
      v21 = 0;
      while ( !a3 || !*(_BYTE *)(a3 + 68) )
      {
        v22 = *((_QWORD *)Src + v8 - 1);
        v23 = *(_DWORD *)(v22 + 16);
        if ( v23 != *(_DWORD *)(v22 + 12) )
        {
LABEL_52:
          while ( !a3 || !*(_BYTE *)(a3 + 68) )
          {
            v25 = v23;
            v26 = *(_DWORD *)(v23 + v22 + 80);
            if ( v26 > 4 || *(_WORD *)(v25 + v22 + 88) != 46 || v26 == 4 && *(_WORD *)(v25 + v22 + 90) != 46 )
            {
              v27 = *(_DWORD *)(v25 + v22 + 76);
              if ( (v27 & 0x10) != 0
                && ((v27 & 0x400) == 0
                 || (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(v25 + v22 + 84))) )
              {
                v21 = 1;
                goto LABEL_69;
              }
              DestinationString.Buffer = (PWCH)(v25 + v22 + 88);
              DestinationString.MaximumLength = *(_WORD *)(v25 + v22 + 80);
              DestinationString.Length = DestinationString.MaximumLength;
              v11 = NtfsInheritStorageReserveId(a1, *(_QWORD *)v22, (int)&DestinationString, 16, AllocationSize);
              v33 = v11;
              if ( v11 < 0 )
              {
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v11 < 0xFFFFFFED
                  && v11 != -1073741802
                  && (unsigned int)(v11 + 2147483643) > 1
                  && v11 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v11, 1004018LL);
                }
                goto LABEL_91;
              }
            }
            v28 = *(_DWORD *)(v25 + v22 + 20);
            if ( v28 )
              v23 = v28 + *(_DWORD *)(v22 + 16);
            else
              v23 = *(_DWORD *)(v22 + 12);
            *(_DWORD *)(v22 + 16) = v23;
            if ( !*(_DWORD *)(v25 + v22 + 20) )
              goto LABEL_69;
          }
          v11 = -1073741536;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_91;
          v18 = 1003977LL;
          goto LABEL_29;
        }
        v24 = ZwQueryDirectoryFile(
                *(HANDLE *)v22,
                0LL,
                0LL,
                0LL,
                &IoStatusBlock,
                (PVOID)(v22 + 20),
                *(_DWORD *)(v22 + 8),
                FileFullDirectoryInformation,
                0,
                0LL,
                0);
        v11 = v24;
        v33 = v24;
        if ( v24 == -1073741809 || v24 == -2147483642 )
        {
          v11 = 0;
          v33 = 0;
        }
        if ( v11 < 0 )
          goto LABEL_91;
        *(_DWORD *)(v22 + 12) = IoStatusBlock.Information;
        *(_DWORD *)(v22 + 16) = 0;
        v23 = 0;
        if ( *(_DWORD *)(v22 + 12) )
          goto LABEL_52;
        ZwClose(*(HANDLE *)v22);
        *(_QWORD *)v22 = 0LL;
        --v8;
LABEL_69:
        if ( !v8 )
          goto LABEL_91;
        v7 = a1;
        if ( v21 )
          goto LABEL_10;
      }
      v11 = -1073741536;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_92;
      v12 = 1003878LL;
      goto LABEL_7;
    }
    if ( !NtfsStatusDebugFlags
      || (unsigned int)v11 >= 0xFFFFFFED
      || v11 == -1073741802
      || (unsigned int)(v11 + 2147483643) <= 1
      || v11 == -1073741608 )
    {
      goto LABEL_92;
    }
    v29 = 1003864LL;
  }
  NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v11, v29);
LABEL_92:
  LODWORD(v30) = v34;
  while ( (_DWORD)v30 )
  {
    v30 = (unsigned int)(v30 - 1);
    v31 = (HANDLE *)*((_QWORD *)Src + v30);
    if ( v31 )
    {
      if ( *v31 )
        ZwClose(*v31);
      ExFreePoolWithTag(v31, 0);
    }
  }
  if ( Src )
    ExFreePoolWithTag(Src, 0);
  if ( Handle )
    ZwClose(Handle);
  if ( v9 )
    *(_DWORD *)(v7 + 4) &= ~v9;
  return (unsigned int)v11;
}
