/*
 * XREFs of ?PmIsEntryUnused@@YAEPEAU_DRIVE_LAYOUT_INFORMATION_EX@@KE@Z @ 0x1C0003760
 * Callers:
 *     ?PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0003470 (-PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmSetLegacyRemovableFlag @ 0x1C0003A5C (PmSetLegacyRemovableFlag.c)
 *     ?PmFindFreeDiskSpaceGpt@@YAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_KEPEA_J@Z @ 0x1C000FD14 (-PmFindFreeDiskSpaceGpt@@YAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_KEPEA_J@Z.c)
 *     ?PmSortLayoutEx@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00100C0 (-PmSortLayoutEx@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00102BC (-PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@.c)
 * Callees:
 *     <none>
 */

char __fastcall PmIsEntryUnused(struct _DRIVE_LAYOUT_INFORMATION_EX *a1, unsigned int a2, char a3)
{
  __int64 v3; // rax
  char v4; // dl
  __int64 v5; // r9
  BYTE PartitionType; // al
  bool v7; // zf
  __int64 v9; // rax

  v3 = a2;
  v4 = 0;
  v5 = v3;
  if ( a1->PartitionStyle )
  {
    if ( a1->PartitionStyle != 1 )
      return v4;
    v9 = *(_QWORD *)&a1->PartitionEntry[v3].Mbr.PartitionType - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v9 )
      v9 = *(_QWORD *)a1->PartitionEntry[v5].Gpt.PartitionType.Data4 - *(_QWORD *)GUID_NULL.Data4;
    v7 = v9 == 0;
LABEL_6:
    if ( !v7 )
      return v4;
    return 1;
  }
  PartitionType = a1->PartitionEntry[v3].Mbr.PartitionType;
  if ( !PartitionType )
    return 1;
  if ( a3 )
  {
    if ( PartitionType == 5 )
      return 1;
    v7 = PartitionType == 15;
    goto LABEL_6;
  }
  return v4;
}
