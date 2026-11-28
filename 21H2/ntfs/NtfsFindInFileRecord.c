/*
 * XREFs of NtfsFindInFileRecord @ 0x1C00EA670
 * Callers:
 *     NtfsFillStatInfoFromMftRecord @ 0x1C00D3E18 (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00DC5FC (NtfsCreateAttributeWithAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0121DC0 (NtfsCreateAttributeWithValue.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0036880 (memcmp.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCollateNames @ 0x1C015A5B0 (NtfsCollateNames.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsFindInFileRecord(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        unsigned __int64 *a4,
        unsigned int a5,
        PCUNICODE_STRING ConstantNameB,
        BOOLEAN a7,
        void *Source1,
        unsigned int a9,
        __int64 a10)
{
  __int64 v10; // rax
  unsigned __int64 v11; // rbx
  const WCHAR *v15; // r15
  unsigned int v16; // eax
  __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  __int64 v20; // r9
  USHORT v21; // cx
  WCHAR *v22; // r9
  unsigned int v23; // r15d
  unsigned int v24; // eax
  int v25; // eax
  int v26; // eax
  unsigned int v27; // eax
  int v28; // edi
  __int64 v29; // rax
  __int64 v30; // [rsp+28h] [rbp-60h]
  UNICODE_STRING ConstantNameA; // [rsp+40h] [rbp-48h] BYREF
  int v32; // [rsp+90h] [rbp+8h]
  const WCHAR *v33; // [rsp+A0h] [rbp+18h]

  v10 = *(_QWORD *)(a1 + 96);
  v11 = (unsigned __int64)a3;
  v15 = *(const WCHAR **)(v10 + 784);
  v32 = *(_DWORD *)(v10 + 780);
  *a4 = (unsigned __int64)a3;
  v16 = *a3;
  v33 = v15;
  if ( a5 < *a3 )
    return 0;
  while ( 1 )
  {
    if ( !*(_DWORD *)(v11 + 4) )
    {
      v28 = a10;
      v29 = a2 + 8;
      if ( !a2 )
        v29 = a10;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218560, (_DWORD)a4, v29, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v11, (_LIST_ENTRY *)0x51000355C0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218560LL);
      if ( a2 )
        v28 = a2 + 8;
      NtfsRaiseStatusInternal(a1, -1073741566, v28, 0, 218560LL);
    }
    if ( a5 != v16 )
      goto LABEL_4;
    if ( ConstantNameB )
      break;
    if ( !Source1 )
      return 1;
    v23 = *(_DWORD *)(v11 + 16);
    if ( a9 < v23 )
      v23 = a9;
    v24 = RtlCompareMemory(Source1, (const void *)(v11 + *(unsigned __int16 *)(v11 + 20)), v23);
    if ( v24 == v23 )
    {
      v27 = *(_DWORD *)(v11 + 16);
      if ( a9 == v27 )
        return 1;
      if ( a9 < v27 )
        return 0;
    }
    else if ( *((_BYTE *)Source1 + v24) < *(_BYTE *)(v24 + (unsigned __int64)*(unsigned __int16 *)(v11 + 20) + v11) )
    {
      return 0;
    }
    v15 = v33;
LABEL_4:
    v11 += *(unsigned int *)(v11 + 4);
    v17 = *(unsigned int *)(*(_QWORD *)(a1 + 96) + 360LL);
    v18 = *a4 & -*(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL);
    if ( a2 )
    {
      if ( v11 < v18 || v11 >= v18 + v17 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218727, (_DWORD)a4, a2 + 8, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800035667LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218727LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, 0, 218727LL);
      }
    }
    else if ( v11 < v18 || v11 >= v18 + v17 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218746, (_DWORD)a4, a10, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v11, (_LIST_ENTRY *)0x2130003567ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218746LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a10, 0, 218746LL);
    }
    *a4 = v11;
    v16 = *(_DWORD *)v11;
    if ( a5 < *(_DWORD *)v11 )
      return 0;
  }
  v20 = *(unsigned __int16 *)(v11 + 10);
  v21 = 2 * *(unsigned __int8 *)(v11 + 9);
  *(_DWORD *)(&ConstantNameA.MaximumLength + 1) = 0;
  v22 = (WCHAR *)(v11 + v20);
  ConstantNameA.Length = v21;
  ConstantNameA.MaximumLength = v21;
  ConstantNameA.Buffer = v22;
  if ( a7 )
  {
    if ( FsRtlAreNamesEqual(&ConstantNameA, ConstantNameB, a7, v15) )
      return 1;
    goto LABEL_21;
  }
  if ( v21 != ConstantNameB->Length || memcmp(v22, ConstantNameB->Buffer, v21) )
  {
LABEL_21:
    LOBYTE(v30) = 1;
    v25 = NtfsCollateNames((_DWORD)v15, v32, (_DWORD)ConstantNameB, (unsigned int)&ConstantNameA, 1, v30);
    if ( v25 == -1 )
      return 0;
    if ( !v25 )
    {
      LOBYTE(v30) = 0;
      v26 = NtfsCollateNames((_DWORD)v15, v32, (_DWORD)ConstantNameB, (unsigned int)&ConstantNameA, 1, v30);
      if ( v26 == -1 )
        return 0;
    }
    goto LABEL_4;
  }
  return 1;
}
