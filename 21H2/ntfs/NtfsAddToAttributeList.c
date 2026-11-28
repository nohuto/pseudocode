/*
 * XREFs of NtfsAddToAttributeList @ 0x1C01839AC
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C00DC5FC (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DED2C (NtfsAddAttributeAllocation.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0121DC0 (NtfsCreateAttributeWithValue.c)
 *     MoveAttributeToOwnRecord @ 0x1C01EDDE4 (MoveAttributeToOwnRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     Feature_1183725882__private_IsEnabledDeviceUsage @ 0x1C0033D58 (Feature_1183725882__private_IsEnabledDeviceUsage.c)
 *     Feature_3914833209__private_IsEnabledDeviceUsage @ 0x1C0033E00 (Feature_3914833209__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     WPP_SF_qqiDDD @ 0x1C0043D30 (WPP_SF_qqiDDD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsMapAttributeValue @ 0x1C014F3C8 (NtfsMapAttributeValue.c)
 *     NtfsPostFrsConsolidation @ 0x1C01F4E90 (NtfsPostFrsConsolidation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C0236810 (NtfsRaiseFsLimitationStatusInternal.c)
 */

void __fastcall NtfsAddToAttributeList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *PoolWithTag; // r15
  __int64 v9; // r12
  unsigned int v10; // r13d
  size_t v11; // rax
  __int64 v12; // rcx
  unsigned __int8 v13; // al
  _QWORD *v14; // r12
  int v15; // r9d
  __int64 v16; // rbx
  int IsEnabledDeviceUsage; // eax
  int v18; // r9d
  unsigned __int64 v19; // r13
  unsigned int v20; // r9d
  __int64 v21; // r8
  unsigned __int16 v22; // ax
  __int64 v23; // rax
  unsigned int v24; // r13d
  unsigned int v25; // ebx
  unsigned int v26; // edx
  int v27; // eax
  __int64 v28; // rdx
  void *v29; // rcx
  __int64 *v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rdx
  char v34; // bl
  __int64 v35; // rax
  __int64 *v36; // rax
  int v37; // r9d
  __int64 v38; // r13
  __int64 v39; // rcx
  unsigned int v40; // r8d
  unsigned int v41; // eax
  unsigned __int64 v43; // r12
  __int64 v44; // rcx
  __int64 v45; // [rsp+30h] [rbp-178h]
  __int64 v46; // [rsp+38h] [rbp-170h]
  __int64 v47; // [rsp+40h] [rbp-168h]
  char v48; // [rsp+50h] [rbp-158h]
  unsigned int v49; // [rsp+54h] [rbp-154h]
  __int64 v50; // [rsp+58h] [rbp-150h]
  __int64 v51; // [rsp+58h] [rbp-150h]
  int v52; // [rsp+64h] [rbp-144h]
  int v53; // [rsp+6Ch] [rbp-13Ch]
  __int64 v54; // [rsp+70h] [rbp-138h] BYREF
  int v55; // [rsp+78h] [rbp-130h] BYREF
  int v56; // [rsp+7Ch] [rbp-12Ch]
  __int64 v57; // [rsp+80h] [rbp-128h]
  _BYTE *v58; // [rsp+88h] [rbp-120h]
  UNICODE_STRING v59; // [rsp+90h] [rbp-118h] BYREF
  __int64 v60; // [rsp+A0h] [rbp-108h]
  __int64 v61; // [rsp+A8h] [rbp-100h]
  __int64 v62[12]; // [rsp+B0h] [rbp-F8h] BYREF
  __int128 v63; // [rsp+110h] [rbp-98h]
  __int128 v64; // [rsp+120h] [rbp-88h] BYREF
  _BYTE v65[48]; // [rsp+130h] [rbp-78h] BYREF

  memset(v65, 0, sizeof(v65));
  PoolWithTag = v65;
  v58 = v65;
  v48 = 1;
  v61 = *(_QWORD *)(a4 + 8);
  v9 = *(_QWORD *)a4;
  v60 = v9;
  v10 = (2 * *(unsigned __int8 *)(v9 + 9) + 33) & 0xFFFFFFF8;
  v49 = v10;
  v11 = v10;
  v57 = v10;
  if ( v10 <= 0x30 )
  {
    v57 = v10;
  }
  else
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v10, 0x4146744Eu);
    v58 = PoolWithTag;
    v11 = v10;
  }
  memset(PoolWithTag, 0, v11);
  memset(v62, 0, 0x58uLL);
  v53 = -1;
  *PoolWithTag = *(_DWORD *)v9;
  *((_WORD *)PoolWithTag + 2) = v10;
  *((_BYTE *)PoolWithTag + 6) = *(_BYTE *)(v9 + 9);
  *((_WORD *)PoolWithTag + 12) = *(_WORD *)(v9 + 14);
  *((_BYTE *)PoolWithTag + 7) = 26;
  if ( *(_BYTE *)(v9 + 8) == 1 )
    *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(v9 + 16);
  v12 = *(_QWORD *)(a2 + 96);
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v12 + 48) + 168LL)
    && *(_DWORD *)v9 == 128
    && *((_QWORD *)PoolWithTag + 1) <= (a3 & 0xFFFFFFFFFFFFuLL) >> *(_DWORD *)(v12 + 496) )
  {
    _InterlockedIncrement(&NtfsTrackMftFragmentFailure);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226244LL, 211818LL);
    NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 211818LL);
  }
  *((_QWORD *)PoolWithTag + 2) = a3;
  v13 = *(_BYTE *)(v9 + 9);
  if ( v13 )
  {
    memmove(
      (char *)PoolWithTag + 26,
      (const void *)(v9 + *(unsigned __int16 *)(v9 + 10)),
      2LL * *(unsigned __int8 *)(v9 + 9));
    v13 = *(_BYTE *)(v9 + 9);
  }
  memset((char *)PoolWithTag + 2 * v13 + 26, 0, ((2LL * v13 + 33) & 0xFFFFFFFFFFFFFFF8uLL) - 2LL * v13 - 26);
  v14 = (_QWORD *)(a2 + 8);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v62) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 211856, v15, (__int64)v14, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4700033B90LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 211856LL);
    NtfsRaiseStatusInternal(a1, -1073741566, (int)v14, a2, 211856LL);
  }
  v16 = v62[0];
  v50 = v62[0];
  v54 = v62[1];
  v56 = *(_DWORD *)(v62[0] + 4);
  if ( (*(_DWORD *)(a1 + 16) & 0x2000000) == 0 )
  {
    IsEnabledDeviceUsage = Feature_1183725882__private_IsEnabledDeviceUsage();
    v19 = *(_QWORD *)(a4 + 56);
    if ( IsEnabledDeviceUsage )
    {
      if ( v19 >= *(_QWORD *)(a4 + 64) || *(_DWORD *)v19 != 16 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 211882, v18, (__int64)v14, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18500033BAALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 211882LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v14, a2, 211882LL);
      }
    }
    else if ( *(_DWORD *)v19 != 16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 211898, v18, (__int64)v14, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18500033BBALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 211898LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v14, a2, 211898LL);
    }
    if ( !*(_BYTE *)(v19 + 6) )
    {
      if ( *(_WORD *)(v19 + 4) < 0x20u )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 211925, v18, (__int64)v14, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x28D00033BD5LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 211925LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v14, a2, 211925LL);
      }
      if ( *(_BYTE *)(v16 + 8) )
        v20 = *(_DWORD *)(v16 + 56);
      else
        v20 = *(_DWORD *)(v16 + 16);
      v21 = *(unsigned __int16 *)(v19 + 26);
      v22 = LastCompactedSizeSignature;
      if ( (_WORD)v21 != LastCompactedSizeSignature || *(_DWORD *)(v19 + 28) > v20 )
      {
        v63 = 0LL;
        v64 = 0LL;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
        {
          LODWORD(v47) = v20;
          LODWORD(v46) = *(_DWORD *)(v19 + 28);
          LODWORD(v45) = v21;
          WPP_SF_qqiDDD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x15u, v21, *(_QWORD *)(a2 + 96), a1, *v14, v45, v46, v47);
          v22 = LastCompactedSizeSignature;
        }
        HIWORD(v64) = 0;
        *(_DWORD *)((char *)&v64 + 10) = v22;
        NtfsChangeAttributeValue(a1, a2, 0x1Au, (char *)&v64 + 10, 6u, 0, 1, 0, 1, v62);
        if ( (unsigned int)Feature_3914833209__private_IsEnabledDeviceUsage() )
          v16 = v62[0];
        v50 = v16;
      }
      v53 = *(_DWORD *)(v19 + 28);
    }
  }
  v23 = *(_QWORD *)(a4 + 56);
  v24 = *(_DWORD *)(a4 + 32) - v23;
  v25 = *(_DWORD *)(a4 + 64) - v23;
  v26 = v49;
  if ( !*(_BYTE *)(v50 + 8) && *(_DWORD *)(v54 + 28) - *(_DWORD *)(v54 + 24) < v49 )
  {
    v55 = 0;
    NtfsChangeAttributeValue(a1, a2, v25, 0LL, v49, 1, 1, 0, 1, v62);
    v48 = 0;
    NtfsMapAttributeValue(a1, a2, (PVOID *)(a4 + 56), &v55, (PVOID *)(a4 + 72), v62);
    v27 = Feature_3914833209__private_IsEnabledDeviceUsage();
    v28 = v50;
    if ( v27 )
      v28 = v62[0];
    v51 = v28;
    v29 = *(void **)(a4 + 72);
    if ( *(void **)(a4 + 40) == v29 && v29 )
    {
      CcUnpinData(v29);
      *(_QWORD *)(a4 + 72) = 0LL;
      v28 = v51;
    }
    v30 = (__int64 *)(a4 + 56);
    if ( *(_BYTE *)(v28 + 8) )
    {
      v32 = *v30;
      *(_QWORD *)(a4 + 32) = *v30 + v24;
      *(_QWORD *)(a4 + 64) = v32 + v25;
      v31 = *(unsigned int *)(v28 + 56);
    }
    else
    {
      v31 = *(unsigned int *)(v28 + 16);
    }
    v52 = v31;
    v26 = v49;
    if ( (unsigned int)v31 > v25 + v49 )
    {
      if ( v24 == v25 )
      {
        v25 = v31 - v49;
        v24 = v31 - v49;
        v33 = *v30 + (unsigned int)v31 - v49;
        *(_QWORD *)(a4 + 32) = v33;
        *(_QWORD *)(a4 + 64) = v33;
        v26 = v49;
      }
      else
      {
        v54 = 0LL;
        v59 = 0LL;
        v34 = *(_BYTE *)(v60 + 8);
        v59.Length = 2 * *((unsigned __int8 *)PoolWithTag + 6);
        v59.MaximumLength = v59.Length;
        v59.Buffer = (PWCH)(PoolWithTag + 7);
        NtfsCleanupAttributeContext(v31, (_QWORD *)a4);
        memset((void *)a4, 0, 0x58uLL);
        if ( v34 == 1 )
        {
          v35 = *((_QWORD *)PoolWithTag + 1);
          if ( v35 > 0 )
            v54 = v35 - 1;
        }
        v36 = &v54;
        if ( v34 != 1 )
          v36 = 0LL;
        if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), *PoolWithTag, &v59, (__int64)v36, 0, 0LL, 0, a4) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 212166, v37, (__int64)v14, a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4800033CC6LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 212166LL);
          NtfsRaiseStatusInternal(a1, -1073741566, (int)v14, a2, 212166LL);
        }
        v38 = *(_QWORD *)(a4 + 32) + *(unsigned __int16 *)(*(_QWORD *)(a4 + 32) + 4LL);
        *(_QWORD *)(a4 + 32) = v38;
        v39 = *(_QWORD *)(a4 + 56);
        v24 = v38 - v39;
        v26 = v49;
        v25 = v52 - v49;
        *(_QWORD *)(a4 + 64) = v39 + v52 - v49;
      }
    }
  }
  if ( (*(_DWORD *)(a2 + 16) & 0xE) == 0 )
  {
    v40 = v25 + v26;
    if ( (dword_1C0097350 & 4) == 0 && v40 >= (dword_1C0097744 << 18) / 0x64u )
    {
      v41 = v40 - v53;
      if ( !(v40 < 0x39999 ? v41 < 0x6666 : v41 < 0x3333) )
        NtfsPostFrsConsolidation(a1, a2);
    }
  }
  v43 = v57 + v25;
  if ( v43 > 0x40000 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 212241LL);
    NtfsRaiseFsLimitationStatusInternal(4, a1, a2, v43, 212241LL);
    __debugbreak();
    JUMPOUT(0x1C01843B8LL);
  }
  NtfsChangeAttributeValue(a1, a2, v49 + v24, *(char **)(a4 + 32), v25 - v24, v48, 1, 0, 1, v62);
  NtfsChangeAttributeValue(a1, a2, v24, (char *)PoolWithTag, v49, 0, 1, 0, 0, v62);
  v44 = v61;
  if ( !*(_QWORD *)(v61 + 32) )
    *(_QWORD *)a4 += (unsigned int)(*(_DWORD *)(v62[0] + 4) - v56);
  *(_QWORD *)(a4 + 64) += v57;
  if ( PoolWithTag != (_DWORD *)v65 )
    ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v44, v62);
}
