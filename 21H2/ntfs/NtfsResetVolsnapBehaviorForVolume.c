/*
 * XREFs of NtfsResetVolsnapBehaviorForVolume @ 0x1C0224EB8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0031610 (NtfsReleaseVcbCheckDelete.c)
 *     WPP_SF_qD @ 0x1C0044E00 (WPP_SF_qD.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015A028 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsResetVolsnapBehaviorForVolume(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // r9
  __int64 v14; // [rsp+20h] [rbp-58h]
  char v15; // [rsp+40h] [rbp-38h]
  __int64 v16; // [rsp+48h] [rbp-30h] BYREF
  __int64 v17; // [rsp+50h] [rbp-28h] BYREF
  __int64 v18[4]; // [rsp+58h] [rbp-20h] BYREF
  int v19; // [rsp+90h] [rbp+18h]
  __int64 v20; // [rsp+98h] [rbp+20h] BYREF

  v19 = 0;
  v15 = 0;
  v20 = 0LL;
  v17 = 0LL;
  v16 = 0LL;
  if ( (dword_1C0097350 & 0x8000) != 0 )
  {
    v6 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1205803LL);
    LOBYTE(a4) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v7 = 1205804LL;
LABEL_32:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v7);
    }
  }
  else
  {
    NtfsDecodeFileObject(
      a1,
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
      (__int64)&v20,
      v18,
      (__int64)&v17,
      (__int64)&v16,
      1);
    if ( v16 && (*(_WORD *)(v16 + 104) & 0x200) != 0 )
    {
      NtfsAcquireExclusiveVcb(a1, *(_QWORD *)(a1 + 96), 1);
      v9 = v20;
      if ( (*(_DWORD *)(v20 + 4) & 1) != 0 && (v10 = *(_QWORD *)(v20 + 72)) != 0 )
      {
        v15 = 1;
        NtfsAcquireExclusiveScbEx(a1, v10, 0);
        if ( (*(_DWORD *)(v9 + 4) & 0x80u) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v9 + 4), 0x80u);
        v11 = v20;
        if ( (*(_DWORD *)(v20 + 24) & 0x40000) == 0 )
          *(_DWORD *)(v20 + 5572) |= 1u;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
        {
          LODWORD(v14) = *(_DWORD *)(v9 + 4);
          WPP_SF_qD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x12u,
            (__int64)&WPP_2865db3b0e08346dbd95e373ec8f9ca6_Traceguids,
            v11,
            v14);
        }
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1205861LL);
        v19 = -1073741202;
        v11 = v20;
      }
      if ( v15 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v11 + 72) + 168LL), 0);
      NtfsReleaseVcbCheckDelete((PVOID)a1, v11);
      if ( NtfsStatusDebugFlags && v19 )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v19, 1205875LL);
      v6 = v19;
      LOBYTE(v12) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, v19, v12, v19 >= 0);
    }
    else
    {
      v6 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1205821LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v8, 0);
      if ( NtfsStatusDebugFlags )
      {
        v7 = 1205822LL;
        goto LABEL_32;
      }
    }
  }
  return v6;
}
