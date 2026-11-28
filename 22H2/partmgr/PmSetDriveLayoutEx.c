/*
 * XREFs of PmSetDriveLayoutEx @ 0x1C001F194
 * Callers:
 *     PmIoctlSetDriveLayoutEx @ 0x1C001F39C (PmIoctlSetDriveLayoutEx.c)
 *     PmIoctlSetDriveLayout @ 0x1C0026720 (PmIoctlSetDriveLayout.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002BEC (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000783C (PmInvalidatePartitionTableCache.c)
 *     PmWritePartitionTable @ 0x1C001F000 (PmWritePartitionTable.c)
 *     PmCreateDisk @ 0x1C001F56C (PmCreateDisk.c)
 *     ?PmCheckServicePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAVSC_DISK_LAYOUT@@@Z @ 0x1C00272E0 (-PmCheckServicePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAVSC_DISK_LAYOUT@@@Z.c)
 */

int __fastcall PmSetDriveLayoutEx(struct _DEVICE_EXTENSION *a1, _DWORD *a2)
{
  int result; // eax
  PARTITION_STYLE v5; // ecx
  __int128 v6; // xmm0
  struct _CREATE_DISK v7; // [rsp+20h] [rbp-28h] BYREF

  if ( !*((_BYTE *)a1 + 604)
    || !*(_BYTE *)(*((_QWORD *)PmControlObject + 8) + 166LL)
    || (result = PmCheckServicePartitions(a1, (struct SC_DISK_LAYOUT *)a2), result >= 0) )
  {
    if ( a2[1] )
    {
      result = PmWritePartitionTable(*((_QWORD *)a1 + 1), (struct SC_DISK_LAYOUT *)a2);
      if ( result >= 0 )
      {
        PmInvalidatePartitionTableCache((__int64)a1);
        return PmGetDriveLayoutEx((KSPIN_LOCK *)a1, 0LL);
      }
    }
    else
    {
      v5 = *a2;
      memset(&v7, 0, sizeof(v7));
      v7.PartitionStyle = v5;
      if ( v5 )
      {
        if ( v5 == PARTITION_STYLE_GPT )
        {
          v6 = *(_OWORD *)(a2 + 2);
          v7.Gpt.MaxPartitionCount = 0;
          *(_OWORD *)&v7.Mbr.Signature = v6;
        }
      }
      else
      {
        v7.Mbr.Signature = a2[2];
      }
      return PmCreateDisk(a1, &v7);
    }
  }
  return result;
}
