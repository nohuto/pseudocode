/*
 * XREFs of NtfsAddAllocationForResidentWrite @ 0x1C0002500
 * Callers:
 *     NtfsCommonWrite @ 0x1C0018200 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C0002A70 (NtfsMapUserBufferNoRaise.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     Feature_3914833209__private_IsEnabledDeviceUsage @ 0x1C0033E00 (Feature_3914833209__private_IsEnabledDeviceUsage.c)
 *     memcmp @ 0x1C0036880 (memcmp.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C00DB4F4 (NtfsConvertToNonresident.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsAddAllocationForResidentWrite(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        char a7,
        char a8)
{
  char v11; // di
  char v12; // r15
  int v13; // r9d
  __int64 v14; // r14
  int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  const void *v18; // rsi
  PVOID PoolWithTag; // rbx
  int v21; // [rsp+28h] [rbp-D0h]
  int v22; // [rsp+30h] [rbp-C8h]
  int v23; // [rsp+38h] [rbp-C0h]
  int v24; // [rsp+40h] [rbp-B8h]
  __int64 v25; // [rsp+50h] [rbp-A8h]
  int v26[24]; // [rsp+70h] [rbp-88h] BYREF

  v11 = 0;
  v12 = 0;
  memset(v26, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a4 + 168),
                           (PCUNICODE_STRING)(a4 + 248),
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v26)
    && (*(_DWORD *)(a4 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2496184, v13, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA9002616B8LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2496184LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 2496184LL);
  }
  v14 = *(_QWORD *)v26;
  if ( a5 + a6 > *(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL)
               + ((*(_DWORD *)(*(_QWORD *)v26 + 16LL) + 7) & 0xFFFFFFF8)
               - *(_DWORD *)(*(_QWORD *)&v26[2] + 24LL) )
  {
    if ( (*(_DWORD *)(a2 + 16) & 2) == 0 )
    {
      v15 = *(_DWORD *)(a1 + 12);
      if ( (v15 & 0x100) == 0 )
      {
        if ( *(_QWORD *)(a4 + 16) )
        {
          *(_DWORD *)(a1 + 12) = v15 | 0x100;
          if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a4 + 168) + 112LL)) )
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2496237LL);
        }
      }
    }
    if ( a7 || (*(_DWORD *)(a1 + 12) & 8) != 0 )
      v11 = 1;
    LOBYTE(v13) = v11;
    NtfsConvertToNonresident(a1, *(_QWORD *)(a4 + 168), v14, v13, v26);
    goto LABEL_12;
  }
  LOBYTE(v24) = 0;
  LOBYTE(v23) = 0;
  LOBYTE(v22) = 0;
  LOBYTE(v21) = 1;
  NtfsChangeAttributeValue(a1, *(_QWORD *)(a4 + 168), (unsigned int)a5 + a6, 0LL, 0, v21, v22, v23, v24, v26, v26[0]);
  if ( (unsigned int)Feature_3914833209__private_IsEnabledDeviceUsage() )
  {
    v14 = *(_QWORD *)v26;
    v25 = *(_QWORD *)v26;
    if ( *(_BYTE *)(*(_QWORD *)v26 + 8LL) )
    {
LABEL_12:
      v12 = 1;
      goto LABEL_31;
    }
  }
  v16 = ((_DWORD)a5 + a6 + 7) & 0xFFFFFFF8;
  v17 = *(_DWORD *)(a4 + 184);
  if ( (v17 & 0x20000) != 0 && *(_QWORD *)(a4 + 24) > v16 && *(_QWORD *)(a4 + 448) > v16 )
  {
    if ( (v17 & 0x200) != 0 )
    {
      v14 = v25;
      v12 = 0;
    }
    *(_QWORD *)(a4 + 448) = v16;
  }
  *(_QWORD *)(a4 + 24) = v16;
  *(_QWORD *)(a4 + 456) = v16;
  if ( (*(_DWORD *)(a1 + 12) & 8) == 0 && !a8 )
  {
    v18 = (const void *)NtfsMapUserBufferNoRaise(a2, 16LL);
    if ( v18 )
    {
      PoolWithTag = 0LL;
      if ( (*(_DWORD *)(a2 + 16) & 2) == 0 && *(_BYTE *)(a2 + 64) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, a6, 0x5746744Eu);
        if ( memcmp(PoolWithTag, v18, a6) )
          memmove(PoolWithTag, v18, a6);
        v18 = PoolWithTag;
      }
      memmove((void *)(a5 + v14 + *(unsigned __int16 *)(v14 + 20)), v18, a6);
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
    }
  }
LABEL_31:
  NtfsCleanupAttributeContext(v16, v26);
  return v12;
}
