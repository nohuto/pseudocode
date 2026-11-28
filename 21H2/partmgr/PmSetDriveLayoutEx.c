/*
 * XREFs of PmSetDriveLayoutEx @ 0x1C0020374
 * Callers:
 *     PmIoctlSetDriveLayoutEx @ 0x1C002057C (PmIoctlSetDriveLayoutEx.c)
 *     PmIoctlSetDriveLayout @ 0x1C002798C (PmIoctlSetDriveLayout.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002C2C (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000787C (PmInvalidatePartitionTableCache.c)
 *     PmWritePartitionTable @ 0x1C00201E0 (PmWritePartitionTable.c)
 *     PmCreateDisk @ 0x1C002074C (PmCreateDisk.c)
 *     ?PmCheckServicePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAVSC_DISK_LAYOUT@@@Z @ 0x1C0028540 (-PmCheckServicePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAVSC_DISK_LAYOUT@@@Z.c)
 */

int __fastcall PmSetDriveLayoutEx(__int64 a1, int *a2)
{
  int result; // eax
  int v5; // ecx
  __int128 v6; // xmm0
  _OWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( !*(_BYTE *)(a1 + 604)
    || !*(_BYTE *)(*((_QWORD *)PmControlObject + 8) + 166LL)
    || (result = PmCheckServicePartitions((struct _DEVICE_EXTENSION *)a1, (struct SC_DISK_LAYOUT *)a2), result >= 0) )
  {
    if ( a2[1] )
    {
      result = PmWritePartitionTable(*(_QWORD *)(a1 + 8), (struct SC_DISK_LAYOUT *)a2);
      if ( result >= 0 )
      {
        PmInvalidatePartitionTableCache(a1);
        return PmGetDriveLayoutEx((KSPIN_LOCK *)a1, 0LL);
      }
    }
    else
    {
      v5 = *a2;
      memset(v7, 0, 24);
      LODWORD(v7[0]) = v5;
      if ( v5 )
      {
        if ( v5 == 1 )
        {
          v6 = *(_OWORD *)(a2 + 2);
          DWORD1(v7[1]) = 0;
          *(_OWORD *)((char *)v7 + 4) = v6;
        }
      }
      else
      {
        DWORD1(v7[0]) = a2[2];
      }
      return PmCreateDisk(a1, v7);
    }
  }
  return result;
}
