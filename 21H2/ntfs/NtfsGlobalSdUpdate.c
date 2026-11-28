/*
 * XREFs of NtfsGlobalSdUpdate @ 0x1C02436A4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     Feature_1435657531__private_IsEnabledDeviceUsage @ 0x1C0035D48 (Feature_1435657531__private_IsEnabledDeviceUsage.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAcquireAllFiles @ 0x1C0159D10 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C015A6BC (NtfsReleaseAllFiles.c)
 *     NtfsPurgeSharedSecurity @ 0x1C0243FDC (NtfsPurgeSharedSecurity.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C0244BBC (NtfsWalkAndUpdateSecurityStream.c)
 */

__int64 __fastcall NtfsGlobalSdUpdate(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r15
  __int64 v5; // r9
  __int64 v7; // r9
  __int64 v8; // rbx
  unsigned int v9; // edi
  unsigned int v10; // edx
  __int64 v11; // r8
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // r15
  int v19; // r12d
  ULONG v20; // eax
  ULONG v21; // eax
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  unsigned int v26; // ebx
  __int64 v27; // r8
  int updated; // [rsp+44h] [rbp-D4h]
  _OWORD v29[8]; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v30; // [rsp+D0h] [rbp-48h] BYREF
  _QWORD v31[8]; // [rsp+D8h] [rbp-40h] BYREF
  __int64 v32; // [rsp+130h] [rbp+18h] BYREF
  __int64 v33; // [rsp+138h] [rbp+20h] BYREF

  v32 = 0LL;
  v30 = 0LL;
  v33 = 0LL;
  v4 = a2[23];
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v32, v31, (__int64)&v30, (__int64)&v33, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2038280LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2038281LL);
    return 3221225485LL;
  }
  if ( !v33 || (*(_WORD *)(v33 + 104) & 0x200) == 0 )
  {
    v26 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 2038290LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741790, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v26;
    v27 = 2038291LL;
    goto LABEL_89;
  }
  memset(v29, 0, 0x78uLL);
  v8 = a2[3];
  *((_QWORD *)&v29[0] + 1) = v8;
  *(_QWORD *)&v29[1] = v8;
  v9 = *(_DWORD *)(v4 + 16);
  LODWORD(v29[0]) = v9;
  v10 = *(_DWORD *)(v4 + 8);
  DWORD1(v29[0]) = v10;
  if ( v9 >= 8 )
  {
    switch ( *(_DWORD *)(v8 + 4) )
    {
      case 1:
        if ( v9 >= 0x10 && v10 - 1 > 0x3E )
        {
          if ( *(unsigned __int16 *)(v8 + 8) + (unsigned int)*(unsigned __int16 *)(v8 + 10) > v9
            || *(unsigned __int16 *)(v8 + 12) + (unsigned int)*(unsigned __int16 *)(v8 + 14) > v9 )
          {
            if ( NtfsStatusDebugFlags )
            {
              v11 = 2038361LL;
              goto LABEL_59;
            }
            goto LABEL_60;
          }
          if ( !(unsigned int)Feature_1435657531__private_IsEnabledDeviceUsage() )
            goto LABEL_51;
          v18 = *(unsigned __int16 *)(v8 + 8);
          v19 = *(unsigned __int16 *)(v8 + 12);
          v20 = RtlLengthRequiredSid(0);
          if ( v20 + (unsigned int)v18 > v9 || v19 + v20 > v9 )
          {
            if ( NtfsStatusDebugFlags )
            {
              v11 = 2038383LL;
              goto LABEL_59;
            }
            goto LABEL_60;
          }
          v21 = RtlLengthSid((PSID)(v8 + v18));
          if ( v21 + (unsigned int)v18 <= v9 && v19 + v21 <= v9 )
          {
LABEL_51:
            *(_QWORD *)&v29[2] = v8 + *(unsigned __int16 *)(v8 + 8);
            *((_QWORD *)&v29[2] + 1) = v8 + *(unsigned __int16 *)(v8 + 12);
            *(_QWORD *)&v29[3] = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x40000uLL, 0x5346744Eu);
            DWORD2(v29[3]) = 0x40000;
            v22 = v32;
            NtfsAcquireAllFiles(a1, v32, 7LL);
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 664LL));
            NtfsPurgeSharedSecurity(v23, v22);
            updated = NtfsWalkAndUpdateSecurityStream(a1, v22, v29);
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v22 + 664));
            NtfsReleaseAllFiles(a1, v22, 6);
            if ( updated >= 0 && DWORD1(v29[0]) )
            {
              v24 = *(_QWORD *)&v29[1];
              **(_DWORD **)&v29[1] = 0;
              *(_DWORD *)(v24 + 4) = 1;
              *(_OWORD *)(v24 + 8) = v29[4];
              *(_OWORD *)(v24 + 24) = v29[5];
              *(_OWORD *)(v24 + 40) = v29[6];
              *(_QWORD *)(v24 + 56) = *(_QWORD *)&v29[7];
              v25 = 64LL;
            }
            else
            {
              v25 = 0LL;
            }
            a2[7] = v25;
            if ( *(_QWORD *)&v29[3] )
              ExFreePoolWithTag(*(PVOID *)&v29[3], 0);
            goto LABEL_65;
          }
          if ( NtfsStatusDebugFlags )
          {
            v11 = 2038392LL;
            goto LABEL_59;
          }
LABEL_60:
          updated = -1073741811;
          goto LABEL_65;
        }
        if ( NtfsStatusDebugFlags )
        {
          v14 = 2038350LL;
          goto LABEL_63;
        }
        break;
      case 0x10000:
        if ( v9 >= 0xC )
        {
          v15 = 72LL;
          if ( v10 >= 0x48 )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 664LL));
            v16 = v32;
            updated = NtfsWalkAndUpdateSecurityStream(a1, v32, v29);
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v16 + 664));
            if ( updated < 0 )
            {
              v15 = 0LL;
            }
            else
            {
              v17 = *(_QWORD *)&v29[1];
              **(_DWORD **)&v29[1] = 0;
              *(_DWORD *)(v17 + 4) = 0x10000;
              *(_QWORD *)(v17 + 8) = *(_QWORD *)(*(_QWORD *)(v16 + 104) + 32LL);
              *(_QWORD *)(v17 + 16) = *(_QWORD *)(*(_QWORD *)(v16 + 104) + 24LL);
              *(_QWORD *)(v17 + 24) = *(_QWORD *)(*(_QWORD *)(v16 + 112) + 32LL);
              *(_QWORD *)(v17 + 32) = *(_QWORD *)(*(_QWORD *)(v16 + 112) + 24LL);
              *(_QWORD *)(v17 + 40) = *(_QWORD *)(*(_QWORD *)(v16 + 120) + 32LL);
              *(_QWORD *)(v17 + 48) = *(_QWORD *)(*(_QWORD *)(v16 + 120) + 24LL);
              *(_QWORD *)(v17 + 56) = *((_QWORD *)&v29[5] + 1);
              *(_QWORD *)(v17 + 64) = *(_QWORD *)&v29[5];
            }
            a2[7] = v15;
            goto LABEL_65;
          }
        }
        if ( !NtfsStatusDebugFlags )
          break;
        v14 = 2038565LL;
        goto LABEL_63;
      case 0x20000:
        if ( v9 >= 0x18 && v10 >= 0x20 )
        {
          if ( (*(_BYTE *)(v8 + 8) & 0xF) == 0 )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 664LL));
            v12 = v32;
            updated = NtfsWalkAndUpdateSecurityStream(a1, v32, v29);
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v12 + 664));
            v13 = DWORD2(v29[1]);
            if ( updated < 0 )
              v13 = 0LL;
            a2[7] = v13;
            goto LABEL_65;
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_60;
          v11 = 2038662LL;
          goto LABEL_59;
        }
        if ( NtfsStatusDebugFlags )
        {
          v14 = 2038652LL;
LABEL_63:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, v14);
        }
        break;
      default:
        if ( NtfsStatusDebugFlags )
        {
          v11 = 2038726LL;
LABEL_59:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v11);
          goto LABEL_60;
        }
        goto LABEL_60;
    }
    updated = -1073741789;
LABEL_65:
    if ( NtfsStatusDebugFlags
      && updated
      && updated != 294
      && (unsigned int)(updated - 298) > 1
      && (unsigned int)updated < 0xFFFFFFED
      && updated != -1073741802
      && (unsigned int)(updated + 2147483643) > 1
      && updated != 259
      && updated != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)updated, 2038734LL);
    }
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, updated, v7, updated >= 0);
    v26 = updated;
    if ( !NtfsStatusDebugFlags
      || !updated
      || updated == 294
      || (unsigned int)(updated - 298) <= 1
      || (unsigned int)updated >= 0xFFFFFFED
      || updated == -1073741802
      || (unsigned int)(updated + 2147483643) <= 1
      || updated == 259
      || updated == -1073741608 )
    {
      return v26;
    }
    v27 = 2038735LL;
LABEL_89:
    NtfsStatusTraceAndDebugInternal(0LL, v26, v27);
    return v26;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 2038320LL);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741789, v7, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 2038321LL);
  return 3221225507LL;
}
