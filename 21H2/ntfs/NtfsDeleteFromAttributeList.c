/*
 * XREFs of NtfsDeleteFromAttributeList @ 0x1C0185FC4
 * Callers:
 *     NtfsDeleteAttributeRecord @ 0x1C00F2200 (NtfsDeleteAttributeRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     Feature_1183725882__private_IsEnabledDeviceUsage @ 0x1C0033D58 (Feature_1183725882__private_IsEnabledDeviceUsage.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     WPP_SF_qqiDDD @ 0x1C0043D30 (WPP_SF_qqiDDD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsDeleteFromAttributeList(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // r13
  int v7; // r9d
  __int64 v8; // r15
  int v9; // r12d
  int IsEnabledDeviceUsage; // eax
  int v11; // r9d
  unsigned __int64 v12; // rcx
  __int16 v13; // r8
  unsigned int v14; // r9d
  unsigned int v15; // edx
  unsigned int v16; // r9d
  __int64 v17; // rax
  __int64 v18; // r14
  __int64 v19; // rcx
  __int64 v20; // [rsp+30h] [rbp-F8h]
  __int64 v21; // [rsp+38h] [rbp-F0h]
  __int64 v22; // [rsp+40h] [rbp-E8h]
  __int64 v23[12]; // [rsp+60h] [rbp-C8h] BYREF
  __int128 v24; // [rsp+C0h] [rbp-68h]
  __int128 v25; // [rsp+D0h] [rbp-58h] BYREF

  v6 = a3[1];
  memset(v23, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v23) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 212425, v7, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4900033DC9LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 212425LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 212425LL);
  }
  v8 = v23[0];
  v9 = *(_DWORD *)(v23[0] + 4);
  if ( (*(_DWORD *)(a1 + 16) & 0x2000000) == 0 )
  {
    IsEnabledDeviceUsage = Feature_1183725882__private_IsEnabledDeviceUsage();
    v12 = a3[7];
    if ( IsEnabledDeviceUsage )
    {
      if ( v12 >= a3[8] || *(_DWORD *)v12 != 16 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 212455, v11, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18600033DE7LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 212455LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 212455LL);
      }
    }
    else if ( *(_DWORD *)v12 != 16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 212471, v11, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18600033DF7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 212471LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 212471LL);
    }
    if ( !*(_BYTE *)(v12 + 6) )
    {
      v24 = 0LL;
      v25 = 0LL;
      if ( *(_WORD *)(v12 + 4) < 0x20u )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 212497, v11, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x28E00033E11LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 212497LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 212497LL);
      }
      v13 = 0;
      HIWORD(v25) = 0;
      *(_DWORD *)((char *)&v25 + 10) = (unsigned __int16)LastCompactedSizeSignature;
      if ( *(_BYTE *)(v8 + 8) )
        v14 = *(_DWORD *)(v8 + 56);
      else
        v14 = *(_DWORD *)(v8 + 16);
      if ( *(_WORD *)(v12 + 26) == LastCompactedSizeSignature )
      {
        v15 = *(_DWORD *)(v12 + 28);
        if ( v15 <= v14 )
        {
          v16 = *(unsigned __int16 *)(a3[4] + 4LL);
          if ( v15 > v16 )
          {
            HIDWORD(v25) = v15 - v16;
            v13 = (v15 - v16) >> 16;
          }
        }
      }
      if ( *(_DWORD *)(v12 + 26) != *(_DWORD *)((char *)&v25 + 10) || *(_WORD *)(v12 + 30) != v13 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
        {
          LODWORD(v22) = HIDWORD(v25);
          LODWORD(v21) = *(_DWORD *)(v12 + 28);
          LODWORD(v20) = *(unsigned __int16 *)(v12 + 26);
          WPP_SF_qqiDDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x16u,
            *(unsigned __int16 *)(v12 + 26),
            *(_QWORD *)(a2 + 96),
            a1,
            *(_QWORD *)(a2 + 8),
            v20,
            v21,
            v22);
        }
        NtfsChangeAttributeValue(a1, a2, 0x1Au, (char *)&v25 + 10, 6u, 0, 1, 0, 1, v23);
      }
    }
  }
  v17 = a3[4];
  v18 = *(unsigned __int16 *)(v17 + 4);
  NtfsChangeAttributeValue(
    a1,
    a2,
    v17 - *((_DWORD *)a3 + 14),
    (char *)(v17 + v18),
    *((_DWORD *)a3 + 16) - (v17 + v18),
    1,
    1,
    0,
    1,
    v23);
  if ( !*(_QWORD *)(v6 + 32) )
    *a3 += *(_DWORD *)(v23[0] + 4) - v9;
  a3[8] += -(int)v18;
  NtfsCleanupAttributeContext(v19, v23);
}
