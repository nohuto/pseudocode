/*
 * XREFs of NtfsGetMftRecord @ 0x1C0216878
 * Callers:
 *     NtfsUserFsRequest @ 0x1C010E5B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002AE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B4D0 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004D6C4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAcquireSharedVcb @ 0x1C0112440 (NtfsAcquireSharedVcb.c)
 *     NtfsMapStream @ 0x1C01187E0 (NtfsMapStream.c)
 */

__int64 __fastcall NtfsGetMftRecord(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  unsigned int v6; // eax
  ULONG *v7; // r12
  unsigned int v8; // ebx
  __int64 v9; // r13
  __int64 v10; // r14
  __int64 *v11; // r10
  ULONG *v12; // r8
  unsigned int v13; // ecx
  unsigned int v14; // edx
  unsigned int v15; // ebx
  unsigned int v16; // r13d
  PVOID v17; // rdx
  int v18; // r13d
  unsigned int v19; // eax
  LARGE_INTEGER v20; // r8
  __int64 v21; // rdx
  ULONG v22; // ebx
  __int64 v23; // r9
  unsigned int v25; // ebx
  __int64 v26; // r8
  PVOID Bcb; // [rsp+48h] [rbp-C0h] BYREF
  PVOID v28; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+58h] [rbp-B0h] BYREF
  void *Src; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v31; // [rsp+68h] [rbp-A0h]
  int v32; // [rsp+6Ch] [rbp-9Ch]
  size_t Size; // [rsp+70h] [rbp-98h] BYREF
  __int64 v34; // [rsp+78h] [rbp-90h] BYREF
  int v35; // [rsp+80h] [rbp-88h]
  int v36; // [rsp+84h] [rbp-84h]
  int v37; // [rsp+88h] [rbp-80h]
  __int64 *v38; // [rsp+90h] [rbp-78h]
  unsigned int v39; // [rsp+98h] [rbp-70h]
  PULONG BitMapBuffer[2]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD *v41; // [rsp+B0h] [rbp-58h]
  _RTL_BITMAP BitMapHeader; // [rsp+B8h] [rbp-50h] BYREF
  LARGE_INTEGER v43; // [rsp+C8h] [rbp-40h]
  __int64 v44; // [rsp+120h] [rbp+18h] BYREF
  unsigned int v45; // [rsp+128h] [rbp+20h]

  v41 = a2;
  v29 = 0LL;
  Size = 0LL;
  v44 = 0LL;
  Src = 0LL;
  v28 = 0LL;
  Bcb = 0LL;
  BitMapHeader = 0LL;
  BitMapBuffer[0] = 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 1188490LL);
  v4 = a2[23];
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v29, &v34, (__int64)&Size, (__int64)&v44, 1);
  if ( !v44 || (*(_WORD *)(v44 + 104) & 0x200) == 0 )
  {
    v25 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1188503LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741790, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v25;
    v26 = 1188504LL;
    goto LABEL_48;
  }
  v6 = *(_DWORD *)(v4 + 16);
  v7 = (ULONG *)a2[3];
  v8 = *(_DWORD *)(v4 + 8);
  BitMapBuffer[1] = v7;
  if ( v6 < 8 || v8 < 0x10 )
  {
    v25 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1188524LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741789, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v25;
    v26 = 1188525LL;
LABEL_48:
    NtfsStatusTraceAndDebugInternal(0LL, v25, v26);
    return v25;
  }
  v39 = v8 - 12;
  v9 = *v7;
  LODWORD(v44) = v9;
  v45 = v9;
  *(_DWORD *)(a1 + 12) |= 1u;
  v10 = v29;
  NtfsAcquireSharedVcb(a1, v29, 1);
  if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 1188555LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 1188555LL);
  }
  v38 = (__int64 *)(v10 + 48);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v10 + 48) + 168LL), *(_QWORD *)(v10 + 48), 0);
  v11 = v38;
  v12 = (ULONG *)(v10 + 360);
  if ( v9 >= *(_QWORD *)(*v38 + 40) / (__int64)*(unsigned int *)(v10 + 360) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1188569LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 1188569LL);
  }
  v7[2] = *(_DWORD *)(v10 + 360);
  v13 = *v12;
  LODWORD(v38) = v13;
  v14 = v8 - 12;
  if ( v8 - 12 < v13 )
  {
    v10 = v29;
    LODWORD(v9) = v45;
    LODWORD(v44) = v45;
  }
  v15 = v13;
  if ( v14 < v13 )
    v15 = v14;
  LODWORD(Size) = v15;
  v31 = v15;
  v45 = v14 < v13 ? 0x80000005 : 0;
  LODWORD(v34) = v45;
  if ( (_DWORD)v9 )
  {
    v17 = Bcb;
    while ( (_DWORD)v9 )
    {
      v18 = v9 & 0x7FFF;
      v32 = v18;
      v19 = v44;
      LODWORD(v44) = v44 - v18;
      v37 = v44;
      v20.QuadPart = (v19 >> 3) & 0x1FFFF000;
      v43 = v20;
      v21 = *(_QWORD *)(v10 + 208);
      v22 = *(_DWORD *)(v21 + 40) - v20.LowPart;
      if ( v22 > 0x1000 )
        v22 = 4096;
      NtfsMapStream(a1, v21, v20, v22, &Bcb, (PVOID *)BitMapBuffer);
      RtlInitializeBitMap(&BitMapHeader, BitMapBuffer[0], 8 * v22);
      while ( v18 >= 0 )
      {
        if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, (unsigned int)v18) )
        {
          v36 = 0;
          v44 = v18 + (int)v44;
          NtfsMapStream(
            a1,
            *(_QWORD *)(v10 + 48),
            (LARGE_INTEGER)(v44 << *(_DWORD *)(v10 + 492)),
            *(_DWORD *)(v10 + 360),
            &v28,
            &Src);
          v15 = Size;
          v16 = v45;
          memmove(v7 + 3, Src, (unsigned int)Size);
          *(_QWORD *)v7 = v44;
          goto LABEL_21;
        }
        v32 = --v18;
      }
      v17 = Bcb;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        v17 = 0LL;
        Bcb = 0LL;
      }
      LODWORD(v9) = v44 - 1;
      LODWORD(v44) = v44 - 1;
      v15 = Size;
    }
    v16 = v45;
  }
  else
  {
    v35 = 0;
    NtfsMapStream(a1, *v11, 0LL, *v12, &v28, &Src);
    v16 = v45;
    memmove(v7 + 3, Src, v15);
    *(_QWORD *)v7 = 0LL;
LABEL_21:
    v17 = Bcb;
  }
  a2[7] = v15 + 12;
  if ( v17 )
  {
    CcUnpinData(v17);
    Bcb = 0LL;
  }
  if ( v28 )
  {
    CcUnpinData(v28);
    v28 = 0LL;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 48) + 168LL), 0);
  NtfsReleaseVcb(a1, v10);
  LOBYTE(v23) = v41 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v16, v23, v39 >= (unsigned int)v38);
  return v16;
}
