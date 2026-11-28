/*
 * XREFs of NtfsCalculateVcbStorageReserveFields @ 0x1C01BB2B4
 * Callers:
 *     NtfsProcessRollbackStruct @ 0x1C010B1F0 (NtfsProcessRollbackStruct.c)
 *     NtfsDefineStorageReserve @ 0x1C0184CCC (NtfsDefineStorageReserve.c)
 *     NtfsInitializeStorageReserve @ 0x1C01AD9E0 (NtfsInitializeStorageReserve.c)
 *     NtfsDeleteStorageReserve @ 0x1C02557CC (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C0256468 (NtfsRepairStorageReserve.c)
 * Callees:
 *     Feature_337018171__private_IsEnabledDeviceUsage @ 0x1C0035F94 (Feature_337018171__private_IsEnabledDeviceUsage.c)
 */

void __fastcall NtfsCalculateVcbStorageReserveFields(_QWORD *a1)
{
  __int64 v1; // rdi
  _QWORD *v2; // rbx
  __int64 v4; // rsi
  int v5; // r14d
  unsigned __int8 *v6; // r15
  unsigned int *v7; // r12
  unsigned int v8; // r13d
  __int64 v9; // rax
  __int64 v10; // rcx
  bool v11; // zf
  unsigned int v12; // eax

  v1 = a1[1243];
  v2 = a1 + 1260;
  a1[1291] = 0LL;
  v4 = 15LL;
  if ( v1 )
  {
    v5 = 1;
    v6 = (unsigned __int8 *)(v1 + *(unsigned __int16 *)(v1 + 8));
    v7 = (unsigned int *)(v1 + *(unsigned __int16 *)(v1 + 4));
    v8 = 0;
    do
    {
      if ( v8 < *(unsigned __int8 *)(v1 + 7) && *v6 == v5 )
      {
        v9 = v2[16] + *v7;
        *(v2 - 16) = v6;
        *v2 = v7;
        v10 = *((unsigned int *)v6 + 2) - v9;
        if ( v10 <= 0 )
          v10 = 0LL;
        v2[32] = v10;
        a1[1291] += v10;
        v6 += *(unsigned __int16 *)(v1 + 10);
        v7 = (unsigned int *)((char *)v7 + *(unsigned __int16 *)(v1 + 12));
        v11 = (unsigned int)Feature_337018171__private_IsEnabledDeviceUsage() == 0;
        v12 = v8 + 1;
        if ( v11 )
          v12 = v8;
        v8 = v12;
      }
      else
      {
        *(v2 - 16) = 0LL;
        *v2 = 0LL;
        v2[16] = 0LL;
        v2[32] = 0LL;
      }
      ++v5;
      ++v2;
    }
    while ( v5 <= 15 );
  }
  else
  {
    do
    {
      *(v2 - 16) = 0LL;
      *v2 = 0LL;
      v2[16] = 0LL;
      v2[32] = 0LL;
      ++v2;
      --v4;
    }
    while ( v4 );
  }
}
