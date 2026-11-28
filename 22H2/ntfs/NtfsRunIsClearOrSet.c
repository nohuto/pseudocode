/*
 * XREFs of NtfsRunIsClearOrSet @ 0x1C0118568
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C01161F8 (NtfsAllocateClustersPriv.c)
 *     NtfsPreAllocateClusters @ 0x1C0117F68 (NtfsPreAllocateClusters.c)
 *     NtfsChangeVolumeSize @ 0x1C02104A4 (NtfsChangeVolumeSize.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C024C108 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C024C6B4 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C011447C (NtfsAddRecentlyDeallocated.c)
 *     NtfsMapStream @ 0x1C01187E0 (NtfsMapStream.c)
 */

__int64 __fastcall NtfsRunIsClearOrSet(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _QWORD *a6)
{
  __int64 v9; // r10
  char v10; // r12
  PVOID v11; // r8
  unsigned int v12; // ebx
  BOOLEAN (__stdcall *v13)(PRTL_BITMAP, ULONG, ULONG); // rax
  ULONG (__stdcall *v14)(PRTL_BITMAP, ULONG, ULONG); // rax
  LONGLONG v15; // rdi
  ULONG v16; // r14d
  __int64 v17; // rsi
  __int64 v18; // r14
  _QWORD *v19; // rbx
  __int64 v20; // r8
  BOOLEAN (__stdcall *v22)(PRTL_BITMAP, ULONG, ULONG); // [rsp+30h] [rbp-68h]
  ULONG (__stdcall *v23)(PRTL_BITMAP, ULONG, ULONG); // [rsp+40h] [rbp-58h]
  _RTL_BITMAP BitMapHeader; // [rsp+50h] [rbp-48h] BYREF
  PVOID Bcb; // [rsp+A8h] [rbp+10h] BYREF
  PULONG BitMapBuffer; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v28; // [rsp+B8h] [rbp+20h]

  v9 = a1;
  v10 = a5;
  BitMapHeader = 0LL;
  v11 = 0LL;
  Bcb = 0LL;
  v12 = 0;
  v13 = RtlAreBitsClear;
  if ( a5 )
    v13 = RtlAreBitsSet;
  v22 = v13;
  v14 = RtlFindSetBits;
  if ( a5 )
    v14 = RtlFindClearBits;
  v23 = v14;
  if ( a3 > 8LL * *(_QWORD *)(*(_QWORD *)(a2 + 72) + 40LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 275004LL);
    return 3221225485LL;
  }
  else
  {
    while ( a4 > 0 )
    {
      BitMapBuffer = 0LL;
      v15 = a3 & 0xFFFFFFFFFFFF8000uLL;
      if ( (__int64)(*(_QWORD *)(a2 + 296) - (a3 & 0xFFFFFFFFFFFF8000uLL)) < 0x8000 )
        v16 = *(_DWORD *)(a2 + 296) - v15;
      else
        v16 = 0x8000;
      NtfsMapStream(v9, *(_QWORD *)(a2 + 72), v15 >> 3, (v16 + 7) >> 3, &Bcb, &BitMapBuffer);
      RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v16);
      v17 = a3 - v15;
      v18 = BitMapHeader.SizeOfBitMap - v17;
      if ( v18 > a4 )
        v18 = a4;
      if ( !((unsigned __int8 (__fastcall *)(_RTL_BITMAP *, _QWORD, _QWORD))v22)(
              &BitMapHeader,
              (unsigned int)v17,
              (unsigned int)v18) )
      {
        v19 = a6;
        if ( a6 )
          *v19 = v15
               + ((unsigned int (__fastcall *)(_RTL_BITMAP *, __int64, _QWORD))v23)(
                   &BitMapHeader,
                   1LL,
                   (unsigned int)v17);
        v12 = v10 != 0 ? -1073741779 : -1073741791;
        if ( NtfsStatusDebugFlags )
        {
          v20 = 275053LL;
          goto LABEL_20;
        }
LABEL_21:
        v11 = Bcb;
        break;
      }
      if ( NtfsAddRecentlyDeallocated(a1, a2, v15, &BitMapHeader)
        && !((unsigned __int8 (__fastcall *)(_RTL_BITMAP *, _QWORD, _QWORD))v22)(
              &BitMapHeader,
              (unsigned int)v17,
              (unsigned int)v18) )
      {
        v12 = -1073741267;
        if ( NtfsStatusDebugFlags )
        {
          v20 = 275074LL;
LABEL_20:
          NtfsStatusTraceAndDebugInternal(0LL, v12, v20);
        }
        goto LABEL_21;
      }
      v11 = Bcb;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        v11 = 0LL;
        Bcb = 0LL;
      }
      a4 -= v18;
      v28 = a4;
      a3 = v15 + BitMapHeader.SizeOfBitMap;
      v9 = a1;
    }
    if ( v11 )
      CcUnpinData(v11);
    return v12;
  }
}
