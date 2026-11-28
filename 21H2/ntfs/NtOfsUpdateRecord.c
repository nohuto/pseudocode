/*
 * XREFs of NtOfsUpdateRecord @ 0x1C0285858
 * Callers:
 *     NtfsGetOwnerId @ 0x1C0195D88 (NtfsGetOwnerId.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C023795C (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0239458 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteUnusedIds @ 0x1C023A2A4 (NtfsDeleteUnusedIds.c)
 *     NtfsMarkUserLimit @ 0x1C023B590 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C023BC70 (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C023CFD8 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateFileQuota @ 0x1C023D3C8 (NtfsUpdateFileQuota.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C023DAA4 (NtfsUpdateQuotaDefaults.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsPinMappedData @ 0x1C00E0778 (NtfsPinMappedData.c)
 *     NtfsCleanupIndexContext @ 0x1C00E0B54 (NtfsCleanupIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00E6110 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00E7280 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00E7C60 (ReadIndexBuffer.c)
 *     NtfsWriteLog @ 0x1C00F4500 (NtfsWriteLog.c)
 *     NtfsReinitializeIndexContext @ 0x1C013E680 (NtfsReinitializeIndexContext.c)
 */

void __fastcall NtOfsUpdateRecord(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6, __int64 a7)
{
  __int64 v10; // rdx
  void *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r9
  unsigned __int16 *v14; // r12
  unsigned int v15; // eax
  __int64 v16; // r8
  __int64 *v17; // rbx
  __int64 v18; // r13
  unsigned __int16 *v19; // r12
  unsigned int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // r9
  const void **v26; // rbx
  int v27; // [rsp+70h] [rbp-208h]
  __int64 v28; // [rsp+78h] [rbp-200h]
  __int64 *v29; // [rsp+78h] [rbp-200h]
  __int64 v30; // [rsp+88h] [rbp-1F0h]
  __int64 v31; // [rsp+A8h] [rbp-1D0h]
  __int64 v32[46]; // [rsp+C0h] [rbp-1B8h] BYREF

  v27 = 1;
  v31 = *(_QWORD *)(a2 + 176);
  memset(v32, 0, sizeof(v32));
  v32[12] = (__int64)&v32[14];
  LOWORD(v32[41]) = 3;
  if ( a6 && *(_DWORD *)(a6 + 4) && *(_DWORD *)a6 == *(_DWORD *)(a2 + 644) )
  {
    if ( a7 )
    {
      v10 = *(_QWORD *)(a7 + 16);
      v11 = *(void **)(a7 + 24);
      v32[14] = (__int64)v11;
      *(_QWORD *)(a7 + 24) = 0LL;
      v12 = *(_QWORD *)(a6 + 8);
      v32[19] = v12;
      v13 = v12;
    }
    else
    {
      v32[19] = *(_QWORD *)(a6 + 8);
      ReadIndexBuffer((__int64)a1, (LARGE_INTEGER)a2, *(PVOID *)(a6 + 16), 2, 0LL, (PVOID *)&v32[14]);
      v10 = v32[15];
      v13 = *(_QWORD *)(a6 + 8);
      v12 = v32[19];
      v11 = (void *)v32[14];
    }
    v28 = v10;
    if ( v13 == v12 )
    {
      v14 = (unsigned __int16 *)(v10 + *(unsigned int *)(a6 + 4));
      v15 = v14[1];
      if ( v15 < *(_DWORD *)(a4 + 16) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225476LL, 2950554LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741820, 0, 0, 2950554LL);
      }
      v16 = *v14;
      if ( (unsigned int)v16 < 0x10 || v15 + (unsigned int)v16 > v14[4] )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 2950560LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, 0, 0, 2950560LL);
      }
      v17 = (__int64 *)((char *)v14 + v16);
      NtfsPinMappedData(
        (__int64)a1,
        a2,
        (LARGE_INTEGER)(*(_QWORD *)(v10 + 16) << *(_BYTE *)(a2 + 709)),
        *(_DWORD *)(a2 + 704),
        (PVOID *)&v32[14]);
      NtfsWriteLog(
        (__int64)a1,
        a2,
        (void *)v32[14],
        34,
        *(__int64 **)(a4 + 24),
        *(_DWORD *)(a4 + 16),
        34,
        v17,
        *(_DWORD *)(a4 + 16),
        *(_QWORD *)(v28 + 16) << *(_BYTE *)(a2 + 709),
        0,
        *(_DWORD *)(a6 + 4),
        *(_DWORD *)(a2 + 704));
      memmove((char *)v14 + *v14, *(const void **)(a4 + 24), *(unsigned int *)(a4 + 16));
      if ( a7 )
      {
        *(_QWORD *)(a7 + 24) = v32[14];
        v32[14] = 0LL;
      }
      goto LABEL_33;
    }
    if ( v11 )
    {
      CcUnpinData(v11);
      v32[14] = 0LL;
    }
  }
  do
  {
    FindFirstIndexEntry(a1, a2, a4, (__int64)v32);
    if ( !FindNextIndexEntry((__int64)a1, a2, a4, 0, 0, (__int64)v32, 0, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226098LL, 2950875LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741198, 0, 0, 2950875LL);
    }
    v18 = v32[38];
    v19 = *(unsigned __int16 **)(v32[38] + 24);
    v20 = v19[1];
    if ( v20 < *(_DWORD *)(a4 + 16) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225476LL, 2950698LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741820, 0, 0, 2950698LL);
    }
    v21 = *v19;
    if ( (unsigned int)v21 < 0x10 || v20 + (unsigned int)v21 > v19[4] )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 2950704LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, 0, 0, 2950704LL);
    }
    v29 = (__int64 *)((char *)v19 + v21);
    if ( v32[38] == v32[12] )
    {
      v22 = *(_QWORD *)(a2 + 168);
      if ( v32[6] )
        v23 = *(unsigned int *)(v32[4] + 16);
      else
        v23 = *(unsigned int *)(v22 + 8);
      NtfsPinMappedData(
        (__int64)a1,
        *(_QWORD *)(*(_QWORD *)(v22 + 96) + 48LL),
        (LARGE_INTEGER)(v23 << *(_BYTE *)(*(_QWORD *)(v22 + 96) + 492LL)),
        *(_DWORD *)(*(_QWORD *)(v22 + 96) + 360LL),
        (PVOID *)&v32[2]);
      v24 = *(_QWORD *)(a2 + 168);
      if ( v32[6] )
        v25 = *(unsigned int *)(v32[4] + 16);
      else
        v25 = *(unsigned int *)(v24 + 8);
      v26 = (const void **)(a4 + 24);
      NtfsWriteLog(
        (__int64)a1,
        *(_QWORD *)(v31 + 48),
        (void *)v32[2],
        33,
        *(__int64 **)(a4 + 24),
        *(_DWORD *)(a4 + 16),
        33,
        v29,
        *(_DWORD *)(a4 + 16),
        v25 << *(_BYTE *)(*(_QWORD *)(v24 + 96) + 492LL),
        LOWORD(v32[0]) - LOWORD(v32[1]),
        (_WORD)v19 - LOWORD(v32[0]),
        *(_DWORD *)(v31 + 360));
      if ( a6 )
        *(_DWORD *)(a6 + 4) = 0;
    }
    else
    {
      v30 = *(_QWORD *)(v32[38] + 8);
      NtfsPinMappedData(
        (__int64)a1,
        a2,
        (LARGE_INTEGER)(*(_QWORD *)(v30 + 16) << *(_BYTE *)(a2 + 709)),
        *(_DWORD *)(a2 + 704),
        (PVOID *)v32[38]);
      NtfsWriteLog(
        (__int64)a1,
        a2,
        *(void **)v18,
        34,
        *(__int64 **)(a4 + 24),
        *(_DWORD *)(a4 + 16),
        34,
        v29,
        *(_DWORD *)(a4 + 16),
        *(_QWORD *)(v30 + 16) << *(_BYTE *)(a2 + 709),
        0,
        *(_WORD *)(v18 + 24) - v30,
        *(_DWORD *)(a2 + 704));
      if ( a6 )
      {
        *(_DWORD *)a6 = *(_DWORD *)(a2 + 644);
        *(_DWORD *)(a6 + 4) = *(_DWORD *)(v18 + 24) - *(_DWORD *)(v18 + 8);
        *(_QWORD *)(a6 + 8) = *(_QWORD *)(*(_QWORD *)(v18 + 8) + 8LL);
        *(_QWORD *)(a6 + 16) = *(_QWORD *)(*(_QWORD *)(v18 + 8) + 16LL);
      }
      v26 = (const void **)(a4 + 24);
    }
    memmove((char *)v19 + *v19, *v26, *(unsigned int *)(a4 + 16));
    NtfsReinitializeIndexContext(a1, (__int64)v32);
    a4 += 32LL;
    --v27;
  }
  while ( v27 );
LABEL_33:
  NtfsCleanupIndexContext((__int64)a1, (__int64)v32);
}
