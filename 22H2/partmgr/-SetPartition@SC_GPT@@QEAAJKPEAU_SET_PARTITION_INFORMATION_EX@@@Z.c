/*
 * XREFs of ?SetPartition@SC_GPT@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x1C00079A8
 * Callers:
 *     ?SetPartition@SC_DISK@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x1C0007958 (-SetPartition@SC_DISK@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z.c)
 * Callees:
 *     ?ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0005E5C (-ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z @ 0x1C00062B0 (-WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z.c)
 */

__int64 __fastcall SC_GPT::SetPartition(SC_GPT *this, int a2, struct _SET_PARTITION_INFORMATION_EX *a3)
{
  int PartitionTable; // eax
  struct SC_DISK_LAYOUT *v7; // rdi
  unsigned int v8; // ebx
  __int64 v9; // rsi
  __int64 v10; // rdx
  PVOID P; // [rsp+58h] [rbp+20h] BYREF

  P = 0LL;
  if ( a2 )
  {
    PartitionTable = SC_GPT::ReadPartitionTable(this, (struct SC_DISK_LAYOUT **)&P);
    v7 = (struct SC_DISK_LAYOUT *)P;
    v8 = PartitionTable;
    if ( PartitionTable >= 0 )
    {
      v9 = (unsigned int)(a2 - 1);
      if ( (unsigned int)v9 >= *((_DWORD *)P + 1) )
      {
        v8 = -1073741811;
      }
      else
      {
        v10 = 18 * v9;
        *(_OWORD *)((char *)P + 8 * v10 + 80) = *(_OWORD *)&a3->Mbr.PartitionType;
        *(GUID *)((char *)v7 + 8 * v10 + 96) = a3->Gpt.PartitionId;
        *((_QWORD *)v7 + v10 + 14) = a3->Gpt.Attributes;
        *(_OWORD *)((char *)v7 + 8 * v10 + 120) = *(_OWORD *)a3->Gpt.Name;
        *(_OWORD *)((char *)v7 + 8 * v10 + 136) = *(_OWORD *)&a3->Gpt.Name[8];
        *(_OWORD *)((char *)v7 + 8 * v10 + 152) = *(_OWORD *)&a3->Gpt.Name[16];
        *(_OWORD *)((char *)v7 + 8 * v10 + 168) = *(_OWORD *)&a3->Gpt.Name[24];
        *((_QWORD *)v7 + v10 + 23) = *(_QWORD *)&a3->Gpt.Name[32];
        v8 = SC_GPT::WritePartitionTable((SC_DISK **)this, v7, 0);
      }
    }
    if ( v7 )
      ExFreePoolWithTag(v7, 0);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v8;
}
