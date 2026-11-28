/*
 * XREFs of ?PmGetEntry@@YAPEAU_PARTITION_INFORMATION_EX@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@K@Z @ 0x1C000FF00
 * Callers:
 *     ?PmPrepareDiscoveryPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K1PEAU_GUID@@K@Z @ 0x1C000FF40 (-PmPrepareDiscoveryPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K1PEAU_GUID@@K@Z.c)
 *     ?PmPreparePatchPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K11PEAU_GUID@@K@Z @ 0x1C0010010 (-PmPreparePatchPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K11PEAU_GUID@@K@Z.c)
 *     PmStitchPartition @ 0x1C0010A04 (PmStitchPartition.c)
 * Callees:
 *     <none>
 */

struct _PARTITION_INFORMATION_EX *__fastcall PmGetEntry(struct _DRIVE_LAYOUT_INFORMATION_EX *a1, int a2)
{
  DWORD PartitionCount; // r10d
  char v3; // al
  PARTITION_INFORMATION_EX *v4; // r9
  int v5; // r8d
  PARTITION_INFORMATION_EX *i; // rcx

  PartitionCount = a1->PartitionCount;
  v3 = 0;
  v4 = 0LL;
  v5 = 0;
  if ( PartitionCount )
  {
    for ( i = a1->PartitionEntry; ; ++i )
    {
      v4 = i;
      if ( i->PartitionNumber == a2 )
        break;
      if ( ++v5 >= PartitionCount )
        return (struct _PARTITION_INFORMATION_EX *)((unsigned __int64)v4 & -(__int64)(v3 != 0));
    }
    v3 = 1;
  }
  return (struct _PARTITION_INFORMATION_EX *)((unsigned __int64)v4 & -(__int64)(v3 != 0));
}
