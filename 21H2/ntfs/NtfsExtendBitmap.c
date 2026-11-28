/*
 * XREFs of NtfsExtendBitmap @ 0x1C018331C
 * Callers:
 *     NtfsAllocateRecord @ 0x1C011F760 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C01ABB44 (NtfsReserveMftRecord.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0002D60 (NtfsSetCcFileSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C0014DF4 (NtfsSnapshotScb.c)
 *     NtfsCheckRecordStackUsage @ 0x1C00D65B4 (NtfsCheckRecordStackUsage.c)
 *     NtfsAddAllocation @ 0x1C00DD1E4 (NtfsAddAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00DDA20 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00F4500 (NtfsWriteLog.c)
 *     NtfsPinStream @ 0x1C0119910 (NtfsPinStream.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C0236810 (NtfsRaiseFsLimitationStatusInternal.c)
 */

__int64 __fastcall NtfsExtendBitmap(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, unsigned int *a5, PVOID *a6)
{
  unsigned int v6; // esi
  __int64 v8; // r15
  unsigned int v11; // eax
  int v12; // r13d
  int v13; // ecx
  unsigned int v14; // ebp
  unsigned int v15; // eax
  unsigned int v16; // ebx
  unsigned int v17; // esi
  int v18; // edx
  _FILE_OBJECT *v19; // rcx
  signed __int64 v20; // rbx
  PVOID *v21; // r12
  unsigned int v22; // ebp
  unsigned int v23; // r15d
  unsigned int i; // r9d
  __int64 v25; // rax
  int v26; // ecx
  _DWORD *v27; // rax
  __int64 result; // rax
  int v29; // eax
  signed __int64 v30; // rcx
  signed __int64 v31; // r9
  signed __int64 v32; // r8
  signed __int64 v33; // r8
  signed __int64 v34; // rdx
  unsigned int v35; // [rsp+B8h] [rbp+10h]
  _BYTE *v36; // [rsp+C0h] [rbp+18h] BYREF
  _DWORD *v37; // [rsp+C8h] [rbp+20h]

  v37 = a4;
  v36 = 0LL;
  v6 = -64;
  v8 = *(_QWORD *)(a2 + 176);
  *a6 = 0LL;
  if ( *(_DWORD *)(a3 + 16) >= 0xFFFFFFC0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 270666LL);
    NtfsRaiseFsLimitationStatusInternal(7, a1, *(_QWORD *)(a2 + 168), *(_DWORD *)(a3 + 16), 270666LL);
    __debugbreak();
  }
  NtfsSnapshotScb(a1, a2);
  v11 = *(_DWORD *)(a3 + 16);
  v35 = v11;
  v12 = (v11 >> 3) & 0xFFF;
  if ( v11 > 0xFFFF7FC0 )
  {
    *(_DWORD *)(a3 + 20) = -64;
    v13 = -64;
  }
  else
  {
    *(_DWORD *)(a3 + 20) += 0x8000;
    v6 = v11 + 0x8000;
    v13 = *(_DWORD *)(a3 + 20);
  }
  *(_DWORD *)(a3 + 16) = v6;
  v14 = v6 >> 3;
  if ( (((v11 >> 3) ^ ((v6 >> 3) - 1)) & 0xFFFC0000) != 0 )
  {
    v29 = 8 * (v14 & 0x3FFFF);
    *(_DWORD *)(a3 + 16) = v6 - v29;
    v14 &= 0xFFFC0000;
    *(_DWORD *)(a3 + 20) = v13 - v29;
  }
  v15 = *(_DWORD *)(a2 + 24);
  if ( v15 < v14 )
  {
    v16 = (*(_DWORD *)(v8 + 480) + ((v14 + 4095) & 0xFFFFF000) - v15) >> *(_DWORD *)(v8 + 488);
    NtfsCheckRecordStackUsage(a1);
    NtfsAddAllocation(
      a1,
      *(_FILE_OBJECT **)(a2 + 264),
      a2,
      (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(v8 + 480)) >> *(_BYTE *)(v8 + 488),
      v16,
      0,
      0LL);
  }
  v17 = v14 - *(_DWORD *)(a2 + 32);
  if ( !*(_DWORD *)(a1 + 24) )
    NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
  v18 = *(_DWORD *)(a2 + 184);
  if ( (v18 & 0x20000) != 0 )
  {
    v30 = v14;
    if ( *(_QWORD *)(a2 + 32) < (__int64)v14 )
    {
      if ( v14 >= *(__int64 *)(a2 + 448) )
        v30 = *(_QWORD *)(a2 + 448);
      if ( v30 > *(_QWORD *)(a2 + 40) )
      {
        if ( (v18 & 0x200) != 0 )
          v18 = *(_DWORD *)(a2 + 184);
        if ( (v18 & 0x20000) == 0 )
          goto LABEL_36;
        v31 = *(_QWORD *)(a2 + 448);
        if ( v31 >= v30 )
        {
          if ( *(_QWORD *)(a2 + 40) <= v30 )
          {
LABEL_36:
            *(_QWORD *)(a2 + 40) = v30;
            goto LABEL_11;
          }
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v30 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v32 = (v30 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v32 < v31 )
              *(_QWORD *)(a2 + 448) = v32;
            goto LABEL_36;
          }
        }
        *(_QWORD *)(a2 + 448) = v30;
        goto LABEL_36;
      }
    }
  }
LABEL_11:
  v19 = *(_FILE_OBJECT **)(a2 + 264);
  v20 = v14;
  *(_QWORD *)(a2 + 32) = v14;
  NtfsSetCcFileSizes(v19, a2, (struct _CC_FILE_SIZES *)(a2 + 24));
  v21 = a6;
  v22 = v14 - v12 - v17;
  v23 = v17 + v12;
  NtfsPinStream(a1, a2, (LARGE_INTEGER)v22, v17 + v12, a6, (PVOID *)&v36);
  for ( i = 0; i < v17; *(_DWORD *)&v36[v25] = *(_DWORD *)&v36[v25] )
  {
    v25 = i + v12;
    i += 4096;
  }
  v36[v23 - 1] = v36[v23 - 1];
  CcSetDirtyPinnedData(*v21, 0LL);
  v26 = *(_DWORD *)(a2 + 184);
  if ( (v26 & 0x200) != 0 )
    v26 = *(_DWORD *)(a2 + 184);
  if ( (v26 & 0x20000) != 0 )
  {
    v33 = *(_QWORD *)(a2 + 448);
    if ( v33 < v20 )
      goto LABEL_42;
    if ( *(_QWORD *)(a2 + 40) <= v20 )
      goto LABEL_16;
    if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
    {
LABEL_42:
      *(_QWORD *)(a2 + 448) = v20;
      goto LABEL_16;
    }
    v34 = (v20 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    if ( v34 < v33 )
      *(_QWORD *)(a2 + 448) = v34;
  }
LABEL_16:
  *(_QWORD *)(a2 + 40) = v20;
  NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  v27 = v37;
  *v37 = 8 * v23;
  *((_QWORD *)v27 + 1) = v36;
  result = v35;
  *a5 = v22;
  return result;
}
