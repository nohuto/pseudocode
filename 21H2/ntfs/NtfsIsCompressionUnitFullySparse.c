/*
 * XREFs of NtfsIsCompressionUnitFullySparse @ 0x1C0026688
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C0024C08 (NtfsPrepareComplexBuffers.c)
 *     NtfsZeroData @ 0x1C015E148 (NtfsZeroData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupAllocation @ 0x1C0004D28 (NtfsLookupAllocation.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsIsCompressionUnitFullySparse(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v4; // rcx
  char v5; // bl
  signed __int64 v7; // rdi
  LONGLONG v8; // r14
  char v9; // cl
  LONGLONG v10; // rax
  int v12; // r9d
  LONGLONG v13; // [rsp+68h] [rbp+10h] BYREF
  LONGLONG v14; // [rsp+70h] [rbp+18h] BYREF

  v4 = *(_QWORD *)(a2 + 176);
  v5 = 0;
  v14 = 0LL;
  v13 = 0LL;
  v7 = (unsigned __int64)(unsigned int)(*(_DWORD *)(a2 + 436) + *(_DWORD *)(v4 + 480)) >> *(_BYTE *)(v4 + 488);
  v8 = -(int)v7 & a3;
  v9 = NtfsLookupAllocation(a1, a2, v8, &v14, &v13);
  if ( !v9 )
  {
    v10 = v13;
    do
    {
      if ( v10 >= v7 )
        break;
      v8 += v10;
      v7 -= v10;
      v9 = NtfsLookupAllocation(a1, a2, v8, &v14, &v13);
      v10 = v13;
      if ( !v13 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 789792, v12, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x1A7000C0D20LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 789792LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 789792LL);
      }
    }
    while ( !v9 );
    if ( !v9 && v10 >= v7 )
      return 1;
  }
  return v5;
}
