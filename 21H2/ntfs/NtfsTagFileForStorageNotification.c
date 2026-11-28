/*
 * XREFs of NtfsTagFileForStorageNotification @ 0x1C0165E2C
 * Callers:
 *     NtfsSetAllocationInfo @ 0x1C00D52A4 (NtfsSetAllocationInfo.c)
 *     NtfsDeleteFile @ 0x1C00EB8A0 (NtfsDeleteFile.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F0940 (NtfsSetEndOfFileInfo.c)
 *     NtfsSendFileTypeNotification @ 0x1C01659C8 (NtfsSendFileTypeNotification.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0005E80 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsCallStorageDriver @ 0x1C000A73C (NtfsCallStorageDriver.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000FADC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 *     memset @ 0x1C0036C80 (memset.c)
 */

__int64 __fastcall NtfsTagFileForStorageNotification(__int64 a1, __int64 a2, _QWORD *a3, int a4, __int64 a5, _BYTE *a6)
{
  __int64 v10; // r15
  _DWORD *v12; // rdi
  __int64 v13; // r12
  int v14; // esi
  char v15; // al
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // esi
  _QWORD *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  char v23; // [rsp+50h] [rbp-98h]
  __int64 v24; // [rsp+54h] [rbp-94h] BYREF
  int v25; // [rsp+5Ch] [rbp-8Ch]
  int v26[2]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v27; // [rsp+68h] [rbp-80h]
  int v28[2]; // [rsp+70h] [rbp-78h] BYREF
  _DWORD *v29; // [rsp+78h] [rbp-70h]
  int v30; // [rsp+80h] [rbp-68h]
  __int64 v31; // [rsp+88h] [rbp-60h]
  struct _KEVENT Event; // [rsp+90h] [rbp-58h] BYREF
  char v33; // [rsp+108h] [rbp+20h]

  v33 = a4;
  v24 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v29 = 0LL;
  *(_QWORD *)v28 = 0LL;
  *(_QWORD *)v26 = 0LL;
  v10 = 0LL;
  v27 = 0LL;
  *a6 = 0;
  if ( !a3[74] )
    return 0LL;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  NtfsAcquireSharedFcb(a1, a3[21], (__int64)a3, 0);
  v12 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
  v29 = v12;
  memset(v12, 0, 0x400uLL);
  *v12 = 28;
  v12[1] = -2147483646;
  v12[3] = 32;
  v12[4] = 28;
  v12[8] = 28;
  v12[9] = a4;
  v12[10] = 1;
  *(_OWORD *)(v12 + 11) = *(_OWORD *)a3[74];
  v12[5] = 64;
  v13 = 0LL;
  v31 = 0LL;
  v14 = 0;
  v25 = 0;
  while ( 1 )
  {
    v15 = NtfsLookupNtfsMcbEntryWithSyncFlag(
            (__int64)(a3 + 48),
            v13,
            (LONGLONG *)v28,
            (LONGLONG *)v26,
            0LL,
            0LL,
            0LL,
            0LL);
    v23 = v15;
    if ( v14 >= 60 )
      goto LABEL_10;
    if ( v15 )
      goto LABEL_6;
    if ( v14 )
    {
LABEL_10:
      v12[6] = 16 * v14;
      v17 = *(_QWORD *)(a2 + 184);
      *(_BYTE *)(v17 - 72) = 14;
      v18 = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(v18 - 16) = NtfsSimpleCompletionRoutine;
      *(_QWORD *)(v18 - 8) = &Event;
      *(_BYTE *)(v18 - 69) = 0;
      *(_BYTE *)(v18 - 69) = 64;
      *(_BYTE *)(v18 - 69) = -64;
      *(_BYTE *)(v18 - 69) = -32;
      v10 = *(_QWORD *)(a2 + 24);
      v27 = v10;
      *(_QWORD *)(a2 + 24) = v12;
      *(_DWORD *)(v17 - 64) = 0;
      *(_DWORD *)(v17 - 56) = v12[6] + 64;
      *(_DWORD *)(v17 - 48) = 2987012;
      *(_QWORD *)(v17 - 40) = 0LL;
      v19 = NtfsCallStorageDriver(a1, *(_QWORD *)(a3[22] + 224LL), a2, a3[22], a3, 0LL, &v24);
      HIDWORD(v24) = v19;
      v30 = v19;
      if ( v19 < 0 )
        goto LABEL_26;
      if ( (_DWORD)v24 == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        LODWORD(v24) = *(_DWORD *)(a2 + 48);
      }
      else
      {
        KeClearEvent(&Event);
      }
      *(_QWORD *)(a2 + 24) = v10;
      v10 = 0LL;
      v27 = 0LL;
      v14 = 0;
      v25 = 0;
      memset(v12 + 16, 0, 0x3C0uLL);
      v15 = v23;
    }
    if ( !v15 )
      break;
LABEL_6:
    if ( *(_QWORD *)v28 != -1LL )
    {
      v16 = 2LL * v14;
      *(_QWORD *)&v12[2 * v16 + 16] = *(_QWORD *)v28 << *(_BYTE *)(a3[22] + 488LL);
      *(_QWORD *)&v12[2 * v16 + 18] = *(_QWORD *)v26 << *(_BYTE *)(a3[22] + 488LL);
      v25 = ++v14;
    }
    v13 += *(_QWORD *)v26;
    v31 = v13;
  }
  v20 = (_QWORD *)a3[74];
  v21 = *v20 - *(_QWORD *)&FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE.Data1;
  if ( *v20 == *(_QWORD *)&FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE.Data1 )
    v21 = v20[1] - *(_QWORD *)FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE.Data4;
  if ( !v21 )
  {
    if ( (v33 & 1) != 0 )
    {
      *(_QWORD *)(a3[22] + 9720LL) += a5;
    }
    else if ( (v33 & 2) != 0 )
    {
      *(_QWORD *)(a3[22] + 9720LL) -= a5;
      v22 = a3[22];
      if ( *(__int64 *)(v22 + 9720) < 0 )
        *(_QWORD *)(v22 + 9720) = 0LL;
    }
    *a6 = 1;
  }
  v19 = HIDWORD(v24);
LABEL_26:
  NtfsReleaseFcbEx(a1, a3[21], 0);
  if ( v12 == *(_DWORD **)(a2 + 24) )
    *(_QWORD *)(a2 + 24) = v10;
  if ( v12 )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v12);
  return (unsigned int)v19;
}
