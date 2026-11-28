/*
 * XREFs of MakeRoomForAttribute @ 0x1C017B8D8
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C00DC5FC (NtfsCreateAttributeWithAllocation.c)
 *     NtfsChangeAttributeSize @ 0x1C00DD148 (NtfsChangeAttributeSize.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DED2C (NtfsAddAttributeAllocation.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0121DC0 (NtfsCreateAttributeWithValue.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0042FC4 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_qDDDDD @ 0x1C0043AAC (WPP_SF_qDDDDD.c)
 *     NtfsConvertToNonresident @ 0x1C00DB4F4 (NtfsConvertToNonresident.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     SplitFileRecord @ 0x1C017B9E4 (SplitFileRecord.c)
 *     FindLargestMoveableAttributes @ 0x1C017C700 (FindLargestMoveableAttributes.c)
 *     MoveAttributeToOwnRecord @ 0x1C01EDDE4 (MoveAttributeToOwnRecord.c)
 *     NtfsPushIndexRoot @ 0x1C0232E70 (NtfsPushIndexRoot.c)
 */

void __fastcall MakeRoomForAttribute(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v8; // r14
  __int64 *v9; // r12
  unsigned int v10; // r15d
  __int64 v11; // rdi
  unsigned int v12; // eax
  unsigned int v13; // edx
  char v14; // r8
  bool v15; // zf
  int Scb; // eax
  __int128 v17; // [rsp+50h] [rbp-78h] BYREF
  __int128 v18; // [rsp+60h] [rbp-68h] BYREF
  __int64 v19; // [rsp+70h] [rbp-58h]

  v4 = *(_QWORD *)(a2 + 96);
  v19 = 0LL;
  v8 = (unsigned int)a3;
  *(_QWORD *)&v17 = *(_QWORD *)(a4 + 8);
  v18 = 0LL;
  FindLargestMoveableAttributes(v4, v17, a3, &v18);
  v9 = (__int64 *)&v18;
  v10 = 0;
  while ( 1 )
  {
    v11 = *v9;
    if ( !*v9 )
      goto LABEL_6;
    if ( a2 == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 168LL) )
      break;
    v12 = *(_DWORD *)(v11 + 4);
    if ( v12 >= *(_DWORD *)(v4 + 344)
      || *(_DWORD *)v11 == 32
      && (unsigned __int64)((unsigned int)v8 + (_DWORD)v11 + v12 - (_DWORD)v17) + 8 > *(unsigned int *)(v17 + 28) )
    {
      goto LABEL_20;
    }
LABEL_6:
    ++v10;
    ++v9;
    if ( v10 >= 3 )
    {
      if ( a2 == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 168LL) )
      {
        NtfsAllocateDiskFullContext((__int64)a1, v8);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225599LL, 219690LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741697, 0, 0, 219690LL);
      }
      SplitFileRecord((int)a1, a2);
      return;
    }
  }
  if ( *(_DWORD *)v11 == 128 && (*(_QWORD *)(v17 + 32) || *(_DWORD *)(v11 + 4) < *(_DWORD *)(v4 + 344)) )
    goto LABEL_6;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (a1[4] & 0x100000) == 0) )
  {
    WPP_SF_qDDDDD(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
LABEL_20:
  v13 = *(_DWORD *)v11;
  if ( *(_DWORD *)v11 != 144 )
  {
    v14 = *(_BYTE *)(v11 + 8);
    if ( !v14 && (*(_DWORD *)(160LL * ((v13 >> 4) - 1) + *(_QWORD *)(v4 + 4712) + 140) & 0x40) == 0 )
    {
      NtfsConvertToNonresident((__int64)a1, a2, v11, 1, 0LL);
      return;
    }
    if ( v14 == 1 && v13 != 32 )
    {
      MoveAttributeToOwnRecord((int)a1, a2, (void *)v11, a4, 0LL, 0LL, v8);
      return;
    }
    goto LABEL_6;
  }
  v15 = (a1[1] & 0x8000) == 0;
  v17 = 0LL;
  if ( !v15 )
  {
    a1[3] |= 0x2000u;
    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 219628LL);
  }
  WORD1(v17) = 2 * *(unsigned __int8 *)(v11 + 9);
  LOWORD(v17) = WORD1(v17);
  *((_QWORD *)&v17 + 1) = v11 + *(unsigned __int16 *)(v11 + 10);
  Scb = (unsigned int)NtfsCreateScb((__int64)a1, a2, 160, (const void **)&v17, 0, 0LL, 0LL);
  NtfsPushIndexRoot((int)a1, Scb);
}
