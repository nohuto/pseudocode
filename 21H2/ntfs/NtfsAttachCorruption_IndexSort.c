/*
 * XREFs of NtfsAttachCorruption_IndexSort @ 0x1C0200918
 * Callers:
 *     NtfsAttachRepairInfo_IndexSort @ 0x1C02011B8 (NtfsAttachRepairInfo_IndexSort.c)
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C0201468 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDesc_IndexSort @ 0x1C02021A8 (NtfsBuildCorruptionDesc_IndexSort.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C0204BC8 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C0204C60 (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C0206A64 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C02073B8 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruption_IndexSort(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  unsigned __int16 v8; // bx
  __int64 v9; // r13
  char v10; // r11
  __int64 v11; // r14
  __int64 v12; // rcx
  int v13; // edi
  int v14; // r9d
  char v16; // [rsp+20h] [rbp-78h]
  char v17; // [rsp+40h] [rbp-58h]
  __int64 v18; // [rsp+58h] [rbp-40h]

  v8 = 2;
  v9 = *(_QWORD *)(a1 + 96);
  v10 = 0;
  v17 = 0;
  v11 = a1 + 360;
  v12 = *(_QWORD *)(a5 + 168);
  v18 = v12;
  if ( (*(_DWORD *)(v12 + 4) & 0x20100) != 0 || *(_DWORD *)(v12 + 8) < 0x10u )
    v8 = 2050;
  if ( (*(_DWORD *)(v9 + 4) & 0x10000000) == 0 )
  {
    v8 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      v8 |= 0x100u;
  }
  if ( (*(_DWORD *)(v11 + 8) & 1) != 0 )
  {
    v13 = -1073741823;
    goto LABEL_14;
  }
  v16 = 1;
  v13 = NtfsInitializeCorruptionReference(v11, 0LL, 0LL, 0LL, v16);
  if ( v13 >= 0 )
  {
    v17 = 1;
    v13 = NtfsInitializeCorruptionRecordHeader(v11, v8);
    if ( v13 < 0 )
      goto LABEL_14;
    v13 = NtfsBuildCorruptionDesc_IndexSort(
            v11,
            a5,
            *(_QWORD *)(v18 + 8),
            *(_DWORD *)(a5 + 240),
            *(_WORD *)(a5 + 248) >> 1,
            *(void **)(a5 + 256),
            a6,
            a7);
    if ( v13 >= 0 )
    {
      NtfsBuildCorruptionCtx_CallStack(v11, a3, 2, v14);
      NtfsTestCorruptionLru(v9, v11);
    }
  }
  v10 = v17;
LABEL_14:
  if ( v13 < 0 )
  {
    if ( v10 )
      NtfsUninitializeCorruptionReference(v11);
    if ( (v8 & 0x100) != 0 || (v8 & 0x800) != 0 && (*(_DWORD *)(v9 + 6952) & 0x400) != 0 )
      *(_DWORD *)(a1 + 16) |= 0x1000u;
    else
      *(_DWORD *)(a1 + 16) |= 0x2000u;
  }
  return (unsigned int)v13;
}
