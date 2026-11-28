/*
 * XREFs of NtfsWalkAndUpdateSecurityStream @ 0x1C0244BBC
 * Callers:
 *     NtfsGlobalSdUpdate @ 0x1C02436A4 (NtfsGlobalSdUpdate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     Feature_3767770425__private_IsEnabledDeviceUsage @ 0x1C0035D9C (Feature_3767770425__private_IsEnabledDeviceUsage.c)
 *     _local_unwind_0 @ 0x1C0036862 (_local_unwind_0.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsHashSecurityDescriptor @ 0x1C0050A28 (NtfsHashSecurityDescriptor.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C005F52C (NtfsPostVcbIsCorrupt.c)
 *     NtOfsPutData @ 0x1C00DADD8 (NtOfsPutData.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsMapStream @ 0x1C011538C (NtfsMapStream.c)
 *     NtfsUpdateSecurityIndexes @ 0x1C024488C (NtfsUpdateSecurityIndexes.c)
 */

__int64 __fastcall NtfsWalkAndUpdateSecurityStream(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r15
  __int64 v5; // r13
  PVOID v6; // r8
  PVOID v7; // rcx
  char v8; // r12
  __int64 v9; // rax
  signed __int64 v10; // rdi
  __int64 v11; // r10
  signed __int64 v12; // r9
  __int64 v13; // r9
  ULONG v14; // esi
  __int64 v15; // r15
  unsigned int v16; // r14d
  int IsEnabledDeviceUsage; // eax
  unsigned int v18; // ecx
  __int64 v19; // r13
  unsigned int v20; // ecx
  _DWORD *v22; // r13
  __int64 v23; // r9
  unsigned int v24; // ebx
  __int64 v25; // [rsp+0h] [rbp-C8h] BYREF
  char v26; // [rsp+30h] [rbp-98h]
  unsigned int updated; // [rsp+34h] [rbp-94h]
  void *Source1; // [rsp+38h] [rbp-90h] BYREF
  PVOID Bcb; // [rsp+40h] [rbp-88h] BYREF
  PVOID v30; // [rsp+48h] [rbp-80h] BYREF
  int v31; // [rsp+50h] [rbp-78h]
  void *v32; // [rsp+58h] [rbp-70h]
  void *Source2; // [rsp+60h] [rbp-68h] BYREF
  unsigned int v34; // [rsp+68h] [rbp-60h]
  unsigned int v35; // [rsp+6Ch] [rbp-5Ch]
  unsigned __int64 v36; // [rsp+70h] [rbp-58h]
  __int64 *v37; // [rsp+78h] [rbp-50h]
  __int64 v38; // [rsp+80h] [rbp-48h]
  ULONG v41; // [rsp+E0h] [rbp+18h]
  ULONG NumChanges; // [rsp+E8h] [rbp+20h] BYREF

  v37 = &v25;
  v4 = a2;
  v5 = (__int64)a1;
  updated = 0;
  Source1 = 0LL;
  Source2 = 0LL;
  v6 = 0LL;
  Bcb = 0LL;
  v7 = 0LL;
  v30 = 0LL;
  NumChanges = 0;
  v36 = 0LL;
  v32 = *(void **)(a3 + 48);
  v8 = 0;
  v9 = *(_QWORD *)(a3 + 8);
  if ( *(_DWORD *)(v9 + 4) == 0x20000 )
  {
    v10 = *(_QWORD *)(v9 + 8);
    v36 = *(_QWORD *)(v9 + 16);
    *(_QWORD *)(*(_QWORD *)(a3 + 16) + 8LL) = v10;
    *(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a3 + 16) + 24LL) = 0LL;
    *(_DWORD *)(a3 + 24) = 32;
    v6 = Bcb;
    v7 = v30;
  }
  else
  {
    v10 = 0LL;
  }
  while ( 1 )
  {
LABEL_4:
    v11 = *(_QWORD *)(v4 + 104);
    v12 = *(_QWORD *)(v11 + 32);
    if ( v10 >= v12 )
      goto LABEL_76;
    if ( v10 % 0x80000 < 0x40000 )
      break;
    v10 = (v10 & 0xFFFFFFFFFFFC0000uLL) + 0x40000;
  }
  v13 = v12 - v10;
  if ( v13 > 0x80000 )
  {
    v14 = 0x40000 - v10 % 0x40000;
    goto LABEL_11;
  }
  if ( v13 > 0x40000 )
  {
    v14 = *(_DWORD *)(v11 + 32) - v10 - 0x40000;
LABEL_11:
    v41 = v14;
    NtfsMapStream(v5, v11, (LARGE_INTEGER)v10, v14, &Bcb, &Source1);
    NtfsMapStream(v5, *(_QWORD *)(v4 + 104), (LARGE_INTEGER)(v10 + 0x40000), v14, &v30, &Source2);
    v15 = 0LL;
    v31 = 0;
    while ( 1 )
    {
      if ( (unsigned int)v15 >= v14 )
        goto LABEL_30;
      v38 = (unsigned int)v15;
      if ( v15 + 20 > (unsigned __int64)v14 || !*((_DWORD *)Source1 + 4) )
        goto LABEL_30;
      if ( (unsigned int)Feature_3767770425__private_IsEnabledDeviceUsage()
        && *((_DWORD *)Source1 + 4) > v14 - (unsigned int)v15 )
      {
        goto LABEL_71;
      }
      v16 = (*((_DWORD *)Source1 + 4) + 15) & 0xFFFFFFF0;
      v34 = v16;
      if ( !*((_DWORD *)Source1 + 1) )
      {
        ++*(_QWORD *)(a3 + 80);
        goto LABEL_51;
      }
      IsEnabledDeviceUsage = Feature_3767770425__private_IsEnabledDeviceUsage();
      v18 = *((_DWORD *)Source1 + 4);
      if ( IsEnabledDeviceUsage )
      {
        if ( v18 < 0x14 )
          goto LABEL_71;
      }
      else if ( v18 < 0x14 || v18 + (unsigned int)v15 > v14 )
      {
        goto LABEL_71;
      }
      v19 = *((unsigned int *)Source1 + 4);
      if ( RtlCompareMemory(Source1, Source2, v18) != v19 )
      {
        v5 = (__int64)a1;
LABEL_71:
        v4 = a2;
        NtfsPostVcbIsCorrupt(
          v5,
          3221225888LL,
          (__int64 *)(*(_QWORD *)(*(_QWORD *)(a2 + 104) + 168LL) + 8LL),
          *(_QWORD *)(*(_QWORD *)(a2 + 104) + 168LL),
          0x20001F1DB1LL);
        if ( *(_DWORD *)(*(_QWORD *)(a3 + 8) + 4LL) != 0x20000 || !*(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225888LL, 2039232LL);
          local_unwind_0();
          return 3221225888LL;
        }
LABEL_31:
        v6 = Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          v6 = 0LL;
          Bcb = 0LL;
        }
        v7 = v30;
        if ( v30 )
        {
          CcUnpinData(v30);
          v7 = 0LL;
          v30 = 0LL;
          v6 = Bcb;
        }
        v10 = (v10 & 0xFFFFFFFFFFFC0000uLL) + 0x80000;
        goto LABEL_4;
      }
      if ( *(_DWORD *)(*(_QWORD *)(a3 + 8) + 4LL) == 0x20000 )
      {
        v20 = v16 + *(_DWORD *)(a3 + 24);
        if ( v20 > *(_DWORD *)(a3 + 4) )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL) )
          {
            *(_DWORD *)(a3 + 24) = v20;
            updated = -2147483643;
          }
          v8 = 1;
          v26 = 1;
          v5 = (__int64)a1;
LABEL_30:
          v4 = a2;
          goto LABEL_31;
        }
      }
      v35 = v19 - 20;
      if ( !SeValidSecurityDescriptor(v19 - 20, (char *)Source1 + 20) )
        break;
      if ( *(_DWORD *)(*(_QWORD *)(a3 + 8) + 4LL) != 1 )
      {
        v5 = (__int64)a1;
        if ( *(_DWORD *)(*(_QWORD *)(a3 + 8) + 4LL) != 0x20000 )
          goto LABEL_51;
LABEL_45:
        memmove((void *)(*(_QWORD *)(a3 + 16) + *(unsigned int *)(a3 + 24)), Source1, *((unsigned int *)Source1 + 4));
        memset(
          (void *)(*(_QWORD *)(a3 + 16) + (unsigned int)(*(_DWORD *)(a3 + 24) + *((_DWORD *)Source1 + 4))),
          0,
          v16 - *((_DWORD *)Source1 + 4));
        *(_DWORD *)(a3 + 24) += v16;
        *(_QWORD *)(*(_QWORD *)(a3 + 16) + 8LL) = v10 + v16 + v38;
        ++*(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL);
        *(_QWORD *)(*(_QWORD *)(a3 + 16) + 24LL) += v16;
        if ( v36 && *(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL) >= v36 )
        {
          v8 = 1;
          v26 = 1;
        }
        goto LABEL_51;
      }
      if ( *((_DWORD *)Source1 + 4) > *(_DWORD *)(a3 + 56)
        || (v22 = v32,
            memmove(v32, Source1, *((unsigned int *)Source1 + 4)),
            updated = RtlReplaceSidInSd(v22 + 5, *(PSID *)(a3 + 32), *(PSID *)(a3 + 40), &NumChanges),
            (updated & 0x80000000) != 0) )
      {
        ++*(_QWORD *)(a3 + 72);
LABEL_50:
        v5 = (__int64)a1;
        goto LABEL_51;
      }
      if ( !NumChanges )
        goto LABEL_50;
      *v22 = NtfsHashSecurityDescriptor(v22 + 5, v35);
      v23 = (__int64)v22;
      v5 = (__int64)a1;
      updated = NtfsUpdateSecurityIndexes(a1, a2, (__int64)Source1, v23);
      if ( (updated & 0x80000000) != 0 )
      {
LABEL_66:
        ++*(_QWORD *)(a3 + 72);
        goto LABEL_51;
      }
      NtOfsPutData((__int64)a1, *(_QWORD *)(a2 + 104), *((_QWORD *)v32 + 1), *((unsigned int *)v32 + 4), (__int64)v32);
      NtOfsPutData(
        (__int64)a1,
        *(_QWORD *)(a2 + 104),
        *((_QWORD *)v32 + 1) + 0x40000LL,
        *((unsigned int *)v32 + 4),
        (__int64)v32);
      ++*(_QWORD *)(a3 + 64);
      if ( *(_QWORD *)(a3 + 64) == 5 * (*(_QWORD *)(a3 + 64) / 5uLL) )
        NtfsCheckpointCurrentTransaction((__int64)a1);
LABEL_51:
      ++*(_QWORD *)(a3 + 88);
      if ( v8 )
      {
        if ( NtfsStatusDebugFlags
          && updated
          && updated != 294
          && updated - 298 > 1
          && updated < 0xFFFFFFED
          && updated != -1073741802
          && updated + 2147483643 > 1
          && updated != 259
          && updated != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, updated, 2039340LL);
        }
        local_unwind_0();
        return updated;
      }
      v15 = v16 + (unsigned int)v15;
      v31 = v15;
      Source1 = (char *)Source1 + v16;
      Source2 = (char *)Source2 + v16;
      updated = 0;
    }
    v5 = (__int64)a1;
    NtfsPostVcbIsCorrupt(
      (__int64)a1,
      3221225593LL,
      (__int64 *)(*(_QWORD *)(*(_QWORD *)(a2 + 104) + 168LL) + 8LL),
      *(_QWORD *)(*(_QWORD *)(a2 + 104) + 168LL),
      0x21001F1DCDLL);
    if ( *(_DWORD *)(*(_QWORD *)(a3 + 8) + 4LL) != 0x20000 )
      goto LABEL_66;
    if ( *(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL) )
    {
      local_unwind_0();
      return 0LL;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225593LL, 2039270LL);
    updated = -1073741703;
    v8 = 1;
    v26 = 1;
    v16 = v34;
    LODWORD(v15) = v31;
    v14 = v41;
    goto LABEL_45;
  }
LABEL_76:
  if ( v6 )
  {
    CcUnpinData(v6);
    Bcb = 0LL;
    v7 = v30;
  }
  if ( v7 )
  {
    CcUnpinData(v7);
    v30 = 0LL;
  }
  v24 = updated;
  if ( NtfsStatusDebugFlags
    && updated
    && updated != 294
    && updated - 298 > 1
    && updated < 0xFFFFFFED
    && updated != -1073741802
    && updated + 2147483643 > 1
    && updated != 259
    && updated != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, updated, 2039380LL);
  }
  return v24;
}
