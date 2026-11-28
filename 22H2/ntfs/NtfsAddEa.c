/*
 * XREFs of NtfsAddEa @ 0x1C0107814
 * Callers:
 *     NtfsCreateNewFile @ 0x1C012C9C0 (NtfsCreateNewFile.c)
 *     NtfsOverwriteAttr @ 0x1C013F648 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsReplaceFileEas @ 0x1C0107A44 (NtfsReplaceFileEas.c)
 *     NtfsBuildEaList @ 0x1C010815C (NtfsBuildEaList.c)
 *     NtfsEffectiveMode @ 0x1C0130D00 (NtfsEffectiveMode.c)
 */

void __fastcall NtfsAddEa(__int64 a1, int a2, __int64 a3, _FILE_FULL_EA_INFORMATION *a4, ULONG EaLength, __int64 a6)
{
  int v6; // ebx
  int v10; // ecx
  NTSTATUS v11; // [rsp+40h] [rbp-38h]
  int v12; // [rsp+40h] [rbp-38h]
  ULONG v13; // [rsp+44h] [rbp-34h] BYREF
  int v14; // [rsp+48h] [rbp-30h] BYREF
  int v15; // [rsp+50h] [rbp-28h] BYREF
  __int16 v16; // [rsp+54h] [rbp-24h]
  __int16 v17; // [rsp+56h] [rbp-22h]
  __int64 v18; // [rsp+58h] [rbp-20h]
  PVOID P; // [rsp+60h] [rbp-18h]

  v6 = (int)a4;
  v17 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v18 = 0LL;
  P = 0LL;
  if ( a4 )
  {
    v11 = IoCheckEaBufferValidity(a4, EaLength, &v13);
    if ( v11 < 0 )
    {
      *(_QWORD *)(a6 + 8) = v13;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v11 < 0xFFFFFFED
        && v11 != -1073741802
        && (unsigned int)(v11 + 2147483643) > 1
        && v11 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v11, 671858LL);
      }
      NtfsRaiseStatusInternal(a1, v11, 0, 0, 671858LL);
    }
    LOBYTE(v10) = (unsigned __int8)NtfsEffectiveMode(*(_QWORD *)(a1 + 104)) == 0;
    v12 = NtfsBuildEaList(v10, a2, (unsigned int)&v15, v6, v10, a6 + 8, (__int64)&v14);
    if ( v12 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v12 < 0xFFFFFFED
        && v12 != -1073741802
        && (unsigned int)(v12 + 2147483643) > 1
        && v12 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v12, 671875LL);
      }
      NtfsRaiseStatusInternal(a1, v12, 0, 0, 671875LL);
    }
    if ( (v14 & 4) != 0 && (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226620LL, 671886LL);
      NtfsRaiseStatusInternal(a1, -1073740676, 0, 0, 671886LL);
    }
  }
  NtfsReplaceFileEas(a1, a3, &v15);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
