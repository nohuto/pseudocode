/*
 * XREFs of NtfsWaitOnIo @ 0x1C0023814
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C00010D0 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsNonCachedIo @ 0x1C000C460 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C0029470 (NtfsFixDataError.c)
 *     NtfsVolumeDasdIo @ 0x1C002CD08 (NtfsVolumeDasdIo.c)
 *     NtfsDefragFileInternal @ 0x1C00CD284 (NtfsDefragFileInternal.c)
 *     NtfsReadBootSector @ 0x1C0188840 (NtfsReadBootSector.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0205FD0 (NtfsEncryptDecryptOnline.c)
 *     NtfsWriteBootSector @ 0x1C020BAA0 (NtfsWriteBootSector.c)
 * Callees:
 *     NtfsPostBlackboxSlowIoRecord @ 0x1C004CBB0 (NtfsPostBlackboxSlowIoRecord.c)
 *     NtfsPostRemoveBlackboxRecord @ 0x1C004CE5C (NtfsPostRemoveBlackboxRecord.c)
 */

void __fastcall NtfsWaitOnIo(__int64 a1, _IRP *a2, int a3)
{
  int v5; // ebp
  IO_PRIORITY_HINT IoPriorityHint; // eax
  int v7; // esi
  char i; // bl
  unsigned int v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v9 = -1;
  v5 = (int)a2;
  IoPriorityHint = IoGetIoPriorityHint(a2);
  v7 = -1073741823;
  v10 = -100000000LL;
  if ( IoPriorityHint < IoPriorityNormal || !byte_1C00951B0 )
    goto LABEL_8;
  for ( i = 1;
        KeWaitForSingleObject(
          (PVOID)(*(_QWORD *)(a1 + 200) + 8LL),
          Executive,
          0,
          0,
          (PLARGE_INTEGER)((unsigned __int64)&v10 & -(__int64)(i != 0))) == 258
     && i;
        i = 0 )
  {
    v7 = NtfsPostBlackboxSlowIoRecord(a1, v5, (unsigned int)KeGetCurrentThread(), a3, (__int64)&v9);
LABEL_8:
    ;
  }
  if ( v7 >= 0 )
    NtfsPostRemoveBlackboxRecord(v9);
  KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 200) + 8LL));
}
