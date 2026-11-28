/*
 * XREFs of ?FindLargestFreeRun@SC_DISK@@QEAA_KPEAVSC_DISK_LAYOUT@@PEA_K@Z @ 0x1C0006A1C
 * Callers:
 *     ?AddPartition@SC_DISK@@QEAAJU_GUID@@EPEAG_KEPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0006B14 (-AddPartition@SC_DISK@@QEAAJU_GUID@@EPEAG_KEPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 * Callees:
 *     ?FindLargestFreeRunGpt@SC_DISK_LAYOUT@@AEAA_KPEA_K@Z @ 0x1C0006970 (-FindLargestFreeRunGpt@SC_DISK_LAYOUT@@AEAA_KPEA_K@Z.c)
 *     memcmp @ 0x1C000CB30 (memcmp.c)
 *     ?FindLargestFreeRunMbr@SC_DISK_LAYOUT@@AEAA_K_KKPEA_K@Z @ 0x1C0011BF4 (-FindLargestFreeRunMbr@SC_DISK_LAYOUT@@AEAA_K_KKPEA_K@Z.c)
 */

unsigned __int64 __fastcall SC_DISK::FindLargestFreeRun(SC_DISK *this, struct SC_DISK_LAYOUT *a2, unsigned __int64 *a3)
{
  _QWORD *v4; // rcx
  __int64 v7; // rax
  unsigned __int64 v8; // rbx
  int v9; // ecx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rdx
  unsigned __int64 LargestFreeRunGpt; // rax
  __int64 v13; // rax
  unsigned __int64 v14; // rdx
  __int64 v15; // r9
  unsigned __int64 v16; // r8
  unsigned __int64 v18; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  v4 = (_QWORD *)((char *)this + 8);
  v7 = *v4 - *(_QWORD *)&GUID_DEVCLASS_SCMDISK.Data1;
  if ( *v4 == *(_QWORD *)&GUID_DEVCLASS_SCMDISK.Data1 )
    v7 = v4[1] - *(_QWORD *)GUID_DEVCLASS_SCMDISK.Data4;
  if ( v7 )
    v8 = (-(__int64)(memcmp(v4, &GUID_DEVCLASS_SMRDISK, 0x10uLL) != 0) & 0xFFFFFFFFF0100000uLL) + 0x10000000;
  else
    v8 = 0x200000LL;
  v9 = *(_DWORD *)a2;
  v10 = 0LL;
  v11 = 0LL;
  v18 = 0LL;
  if ( v9 )
  {
    if ( v9 != 1 )
      goto LABEL_9;
    LargestFreeRunGpt = SC_DISK_LAYOUT::FindLargestFreeRunGpt(a2, &v18);
  }
  else
  {
    LargestFreeRunGpt = SC_DISK_LAYOUT::FindLargestFreeRunMbr(a2, *((_QWORD *)this + 25), *((_DWORD *)this + 57), &v18);
  }
  v10 = v18;
  v11 = LargestFreeRunGpt;
LABEL_9:
  if ( v11 )
  {
    v13 = *((_QWORD *)this + 34);
    v14 = v10 + v11;
    v15 = ~(v8 - 1);
    if ( v13 )
      v16 = (v15 & (*(unsigned int *)(v13 + 24) + v10 + v8 - 1)) - *(unsigned int *)(v13 + 24);
    else
      v16 = v15 & (v8 + v10 - 1);
    if ( v16 >= v14 )
    {
      return 0LL;
    }
    else
    {
      v11 = v15 & (v14 - v16);
      if ( v11 )
        *a3 = v16;
    }
  }
  return v11;
}
