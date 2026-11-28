/*
 * XREFs of NtfsSetBitmapBits @ 0x1C02273A0
 * Callers:
 *     NtfsGetVolumeBitmap @ 0x1C00D11D8 (NtfsGetVolumeBitmap.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     Feature_1183725882__private_IsEnabledDeviceUsage @ 0x1C0033D58 (Feature_1183725882__private_IsEnabledDeviceUsage.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReadFileRecord @ 0x1C00EA4C0 (NtfsReadFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsMapAttributeValue @ 0x1C014F3C8 (NtfsMapAttributeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C0227800 (NtfsSetBitmapBitsFromScb.c)
 */

void __fastcall NtfsSetBitmapBits(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  int v7; // edi
  __int64 v10; // rcx
  __int64 i; // rbx
  unsigned int Scb; // eax
  __int64 v13; // r9
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // r14
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  int v18; // r14d
  char v19; // di
  int v20; // ebx
  unsigned int v21; // eax
  size_t Size; // [rsp+38h] [rbp-E0h]
  __int64 v23; // [rsp+50h] [rbp-C8h] BYREF
  __int128 v24; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+68h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+70h] [rbp-A8h] BYREF
  unsigned __int64 v27; // [rsp+78h] [rbp-A0h]
  __int64 v28[14]; // [rsp+80h] [rbp-98h] BYREF
  unsigned int v29; // [rsp+128h] [rbp+10h] BYREF
  __int64 v30; // [rsp+130h] [rbp+18h]

  v30 = a3;
  v7 = a3;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v23 = 0LL;
  memset(v28, 0, 0x58uLL);
  NtfsReadFileRecord(a1, *(void **)(a2 + 96), a2, (int *)(a2 + 8), 0LL, (PVOID *)&v25, (PVOID *)&v26, &v23);
  v28[2] = v25;
  v28[1] = v26;
  v28[5] = 0LL;
  v28[6] = 0LL;
  for ( i = v23; *(_DWORD *)i != -1; v23 = i )
  {
    v28[0] = i;
    if ( *(_BYTE *)(i + 8) )
    {
      LOWORD(v24) = 2 * *(unsigned __int8 *)(i + 9);
      WORD1(v24) = v24;
      *((_QWORD *)&v24 + 1) = i + *(unsigned __int16 *)(i + 10);
      Scb = (unsigned int)NtfsCreateScb(a1, a2, *(_DWORD *)i, (const void **)&v24, 0, 0LL, 0LL);
      NtfsSetBitmapBitsFromScb(a1, Scb, i, v7, a4, a5, a6);
    }
    if ( *(_DWORD *)i == 32 )
      goto LABEL_8;
    i += *(unsigned int *)(i + 4);
  }
  if ( *(_DWORD *)i != 32 )
    goto LABEL_30;
LABEL_8:
  v29 = 0;
  v28[6] = i;
  NtfsMapAttributeValue(a1, a2, (PVOID *)&v28[7], &v29, (PVOID *)&v28[5], v28);
  v14 = v28[7];
  v28[4] = v28[7];
  v15 = v28[7] + v29;
  v28[8] = v15;
  v28[12] = v15;
  v27 = 0LL;
  while ( 1 )
  {
    v27 = v14;
    if ( v14 >= v15 )
      break;
    if ( (unsigned int)Feature_1183725882__private_IsEnabledDeviceUsage() )
    {
      if ( (unsigned int)(v15 - v14) < 0x1A )
        goto LABEL_31;
      v16 = *(unsigned __int16 *)(v14 + 4);
      if ( v16 != ((v16 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
        || (unsigned __int16)v16 < 0x1Au
        || *(_BYTE *)(v14 + 7) != 26
        || ((2LL * *(unsigned __int8 *)(v14 + 6) + 33) & 0xFFFFFFFFFFFFFFF8uLL) > v16 )
      {
        goto LABEL_31;
      }
    }
    else
    {
      v17 = *(unsigned __int16 *)(v14 + 4);
      if ( (unsigned __int16)v17 < 0x1Au
        || *(_BYTE *)(v14 + 7) != 26
        || 2 * (unsigned __int64)*(unsigned __int8 *)(v14 + 6) + 26 > v17 )
      {
        goto LABEL_31;
      }
    }
    v14 += *(unsigned __int16 *)(v14 + 4);
  }
  if ( v14 != v15 )
  {
LABEL_31:
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 1217079, v13, (int *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x21600129237LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1217079LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1217079LL);
  }
  if ( *(_BYTE *)(i + 8) )
  {
    v28[9] = v28[5];
    v28[5] = v28[2];
    v28[2] = 0LL;
  }
  v18 = v30;
  do
  {
    LODWORD(Size) = 0;
    v19 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v28);
    if ( v19 )
    {
      v20 = v28[0];
      v23 = v28[0];
      if ( *(_BYTE *)(v28[0] + 8) )
      {
        v10 = v28[4];
        if ( !*(_QWORD *)(v28[4] + 8) )
        {
          LOWORD(v24) = 2 * *(unsigned __int8 *)(v28[0] + 9);
          WORD1(v24) = v24;
          *((_QWORD *)&v24 + 1) = v28[0] + *(unsigned __int16 *)(v28[0] + 10);
          v21 = (unsigned int)NtfsCreateScb(a1, a2, *(_DWORD *)v28[0], (const void **)&v24, 0, 0LL, 0LL);
          NtfsSetBitmapBitsFromScb(a1, v21, v20, v18, a4, a5, a6);
        }
      }
    }
  }
  while ( v19 );
LABEL_30:
  NtfsCleanupAttributeContext(v10, v28);
}
