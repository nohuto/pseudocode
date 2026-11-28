/*
 * XREFs of NtfsAddEa @ 0x1C0140868
 * Callers:
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 *     NtfsOverwriteAttr @ 0x1C01425C0 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEffectiveMode @ 0x1C0120CB0 (NtfsEffectiveMode.c)
 *     NtfsReplaceFileEas @ 0x1C0140A98 (NtfsReplaceFileEas.c)
 *     NtfsBuildEaList @ 0x1C014C41C (NtfsBuildEaList.c)
 */

void __fastcall NtfsAddEa(__int64 a1, int a2, __int64 a3, _FILE_FULL_EA_INFORMATION *a4, ULONG EaLength, __int64 a6)
{
  int v6; // ebx
  KPROCESSOR_MODE v10; // al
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
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v11, 671890LL);
      }
      NtfsRaiseStatusInternal(a1, v11, 0, 0, 671890LL);
    }
    v10 = NtfsEffectiveMode(*(_QWORD *)(a1 + 104));
    v12 = NtfsBuildEaList(a1, a2, (unsigned int)&v15, v6, v10 == 0, a6 + 8, (__int64)&v14);
    if ( v12 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v12 < 0xFFFFFFED
        && v12 != -1073741802
        && (unsigned int)(v12 + 2147483643) > 1
        && v12 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v12, 671907LL);
      }
      NtfsRaiseStatusInternal(a1, v12, 0, 0, 671907LL);
    }
    if ( (v14 & 4) != 0 && (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226620LL, 671918LL);
      NtfsRaiseStatusInternal(a1, -1073740676, 0, 0, 671918LL);
    }
  }
  NtfsReplaceFileEas(a1, a3, &v15);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
