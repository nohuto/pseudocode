/*
 * XREFs of NtfsGetVolumeBitmap @ 0x1C00D11D8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0002E60 (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004ED74 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsSetBitmapBits @ 0x1C02273A0 (NtfsSetBitmapBits.c)
 */

__int64 __fastcall NtfsGetVolumeBitmap(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rbx
  unsigned int v5; // esi
  unsigned __int64 *v6; // r14
  unsigned int v7; // r15d
  unsigned __int64 *v8; // rbx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rsi
  __int64 v12; // r14
  __int64 v13; // rbx
  int v14; // r9d
  int v15; // eax
  signed int v16; // ebx
  __int64 *v17; // r12
  unsigned int v18; // r15d
  __int64 v19; // rbx
  __int64 v20; // rax
  signed __int64 v21; // rbx
  ULONG v22; // r14d
  ULONG v23; // r8d
  __int64 v24; // r12
  ULONG v25; // ebx
  unsigned __int64 *v26; // r15
  unsigned __int64 v27; // rsi
  __int64 v28; // r9
  unsigned int v29; // ebx
  __int64 v31; // r8
  __int64 v32; // r9
  unsigned int v33; // [rsp+44h] [rbp-B4h]
  int v34; // [rsp+48h] [rbp-B0h]
  unsigned int v35; // [rsp+4Ch] [rbp-ACh]
  PVOID Bcb; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v37; // [rsp+58h] [rbp-A0h] BYREF
  unsigned __int64 v38; // [rsp+60h] [rbp-98h]
  __int64 v39; // [rsp+68h] [rbp-90h] BYREF
  __int64 v40; // [rsp+70h] [rbp-88h]
  __int64 *v41; // [rsp+78h] [rbp-80h]
  unsigned __int64 *v42; // [rsp+80h] [rbp-78h]
  __int64 v43; // [rsp+88h] [rbp-70h] BYREF
  PVOID Buffer; // [rsp+90h] [rbp-68h] BYREF
  __int64 v45; // [rsp+98h] [rbp-60h]
  _RTL_BITMAP BitMapHeader; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v47; // [rsp+B0h] [rbp-48h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+B8h] [rbp-40h] BYREF
  __int64 v49; // [rsp+108h] [rbp+10h] BYREF
  unsigned int v50; // [rsp+110h] [rbp+18h]
  unsigned int v51; // [rsp+118h] [rbp+20h]

  v37 = 0LL;
  v47 = 0LL;
  v39 = 0LL;
  v43 = 0LL;
  BitMapHeader = 0LL;
  Bcb = 0LL;
  LOBYTE(v49) = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v4 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v37, &v47, (__int64)&v39, (__int64)&v43, 0);
  v5 = *(_DWORD *)(v4 + 16);
  v6 = *(unsigned __int64 **)(v4 + 32);
  v7 = *(_DWORD *)(v4 + 8);
  v8 = (unsigned __int64 *)NtfsMapUserBuffer(a2, 16);
  v42 = v8;
  if ( !v43 || (*(_WORD *)(v43 + 104) & 0x200) == 0 )
  {
    v29 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1187434LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v29;
    v31 = 1187435LL;
    goto LABEL_73;
  }
  if ( v7 < 0x18 )
  {
    v29 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1187439LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v29;
    v31 = 1187440LL;
    goto LABEL_73;
  }
  if ( v5 >= 8 )
  {
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v6, v5, 1u);
      ProbeForWrite(v8, v7, 1u);
    }
    v11 = *v6;
    v38 = *v6;
    LOBYTE(v9) = 1;
    v12 = v37;
    NtfsAcquireSharedVcb(a1, v37, v9);
    if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
    {
      v45 = v12 + 72;
      v13 = *(_QWORD *)(v12 + 72);
      v39 = v13;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v13 + 168), v13, 0);
      NtfsReleaseVcb(a1, v12);
      v15 = *(_DWORD *)(v13 + 496);
      if ( (v15 & 0x10000) != 0 )
        v16 = -1073741202;
      else
        v16 = (v15 & 0x1000000) != 0 ? 0xC0000008 : 0;
      v34 = v16;
      if ( v16 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v16, 1187510LL);
      }
      else if ( v11 < 0 || (v17 = (__int64 *)(v12 + 296), v41 = (__int64 *)(v12 + 296), v11 >= *(_QWORD *)(v12 + 296)) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1187517LL);
        v34 = -1073741811;
      }
      else
      {
        v18 = v7 - 16;
        v35 = v18;
        v51 = v18;
        v19 = v11;
        v40 = v11;
        v33 = 0;
        while ( 1 )
        {
          v20 = *v17;
          if ( v19 >= *v17 )
            break;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
            v20 = *v17;
          }
          Buffer = 0LL;
          v21 = v19 & 0xFFFFFFFFFFFF8000uLL;
          v40 = v21;
          if ( v20 - v21 < 0x8000 )
            v22 = *(_DWORD *)v17 - v21;
          else
            v22 = 0x8000;
          v23 = (v22 + 7) >> 3;
          FileOffset.QuadPart = v21 >> 3;
          v24 = *(_QWORD *)v45;
          if ( v21 >> 3 < 0 || (v21 >> 3) + v23 > *(_QWORD *)(v24 + 24) )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              329193,
              v14,
              *(_QWORD *)(v24 + 168) + 8LL,
              *(_QWORD *)(v24 + 168),
              0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x62000505E9LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329193LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v24 + 168) + 8, *(_QWORD *)(v24 + 168), 329193LL);
          }
          if ( !CcMapData(*(PFILE_OBJECT *)(v24 + 264), &FileOffset, v23, 1u, &Bcb, &Buffer) )
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329220LL);
          RtlInitializeBitMap(&BitMapHeader, (PULONG)Buffer, v22);
          v50 = 0;
          if ( !v33 )
            v50 = (unsigned int)(v11 - v21) >> 3;
          v25 = ((BitMapHeader.SizeOfBitMap + 7) >> 3) - v50;
          if ( v25 > v18 )
          {
            v25 = v18;
            v34 = -2147483643;
            if ( !v35 )
            {
              v12 = v37;
              v11 = v38;
              v17 = v41;
              break;
            }
          }
          LOBYTE(v49) = 1;
          v26 = v42;
          memmove((char *)v42 + ((unsigned __int64)v33 >> 3) + 16, (char *)BitMapHeader.Buffer + v50, v25);
          LOBYTE(v49) = 0;
          if ( v34 == -2147483643 )
          {
            v33 += 8 * v25;
            v12 = v37;
            v11 = v38;
            v17 = v41;
            goto LABEL_28;
          }
          v33 += BitMapHeader.SizeOfBitMap - 8 * v50;
          v18 = v35 - v25;
          v35 -= v25;
          v19 = BitMapHeader.SizeOfBitMap + v40;
          v40 = v19;
          v12 = v37;
          v11 = v38;
          v17 = v41;
        }
        v26 = v42;
LABEL_28:
        LOBYTE(v49) = 1;
        v27 = v11 & 0xFFFFFFFFFFFFFFF8uLL;
        v38 = v27;
        *v26 = v27;
        v26[1] = *v17 - v27;
        LOBYTE(v49) = 0;
        *(_QWORD *)(a2 + 56) = ((v33 + 7) >> 3) + 16;
        if ( (*(_DWORD *)(v12 + 4) & 0x2000000) != 0 )
        {
          NtfsSetBitmapBits(a1, *(_QWORD *)(*(_QWORD *)(v12 + 48) + 168LL), v27, (__int64)&v49);
          NtfsSetBitmapBits(a1, *(_QWORD *)(*(_QWORD *)v45 + 168LL), v27, (__int64)&v49);
          NtfsSetBitmapBits(a1, *(_QWORD *)(*(_QWORD *)(v12 + 104) + 168LL), v27, (__int64)&v49);
        }
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v39 + 168), 0);
      v29 = v34;
      if ( NtfsStatusDebugFlags
        && v34
        && v34 != 294
        && (unsigned int)(v34 - 298) > 1
        && (unsigned int)(v34 + 2147483643) > 1
        && v34 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v34, 1187693LL);
      }
      LOBYTE(v28) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, v34, v28, v34 >= 0);
      return v29;
    }
    NtfsReleaseVcb(a1, v12);
    v29 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 1187485LL);
    LOBYTE(v32) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v32, 0);
    if ( !NtfsStatusDebugFlags )
      return v29;
    v31 = 1187486LL;
LABEL_73:
    NtfsStatusTraceAndDebugInternal(0LL, v29, v31);
    return v29;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1187444LL);
  LOBYTE(v10) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v10, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1187445LL);
  return 3221225485LL;
}
