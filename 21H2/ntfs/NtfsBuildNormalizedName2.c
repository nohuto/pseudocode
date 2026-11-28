/*
 * XREFs of NtfsBuildNormalizedName2 @ 0x1C0202F34
 * Callers:
 *     NtfsBuildPathNameForEventLog @ 0x1C02035E8 (NtfsBuildPathNameForEventLog.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsQueryMftRecord @ 0x1C002A650 (NtfsQueryMftRecord.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00E279C (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtfsPinMftRecord @ 0x1C011AC5C (NtfsPinMftRecord.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01253D0 (NtfsCreateFcb.c)
 */

__int64 __fastcall NtfsBuildNormalizedName2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        _UNICODE_STRING *a5,
        _BYTE *a6)
{
  __int64 v8; // r13
  __int64 v9; // rsi
  unsigned int v10; // ebx
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rsi
  __int16 v14; // dx
  int v15; // eax
  char v17; // [rsp+40h] [rbp-98h]
  char v18; // [rsp+42h] [rbp-96h]
  char v19; // [rsp+43h] [rbp-95h] BYREF
  char v20; // [rsp+44h] [rbp-94h]
  int v21; // [rsp+48h] [rbp-90h]
  __int16 v22; // [rsp+4Ch] [rbp-8Ch] BYREF
  int v23; // [rsp+50h] [rbp-88h] BYREF
  __int64 v24; // [rsp+58h] [rbp-80h]
  int v25; // [rsp+64h] [rbp-74h] BYREF
  PVOID Bcb; // [rsp+68h] [rbp-70h] BYREF
  __int64 v27; // [rsp+70h] [rbp-68h]
  PVOID v28; // [rsp+78h] [rbp-60h] BYREF
  signed __int64 v29; // [rsp+88h] [rbp-50h]
  __int64 v30; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v31; // [rsp+F0h] [rbp+18h]

  v31 = a3;
  v30 = a2;
  v27 = *(_QWORD *)(a1 + 96);
  v8 = v27;
  v20 = 0;
  v18 = 0;
  v9 = 0LL;
  v24 = 0LL;
  Bcb = 0LL;
  v17 = 0;
  v23 = 0;
  v28 = 0LL;
  v22 = 0;
  v25 = 0;
  *a6 = 0;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v8 + 2168)) )
  {
    NtfsAcquireSharedVcb(a1, v8, 1);
    v20 = 1;
  }
  if ( (*(_DWORD *)(v8 + 4) & 1) == 0 )
  {
    v10 = -1073741202;
LABEL_37:
    v21 = v10;
    goto LABEL_38;
  }
  if ( !a4 && (v30 & 0xFFFFFFFFFFF0LL) == 0 && (v30 & 0xFFFFFFFFFFFFLL) != 5 )
  {
    v10 = -1073741275;
    goto LABEL_37;
  }
  v29 = (unsigned __int64)(unsigned int)v30 << *(_BYTE *)(v8 + 492);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL), 0LL, 0);
  v18 = 1;
  if ( v29 >= *(_QWORD *)(*(_QWORD *)(v8 + 48) + 32LL) || WORD2(v30) )
  {
    v10 = -1073741809;
    goto LABEL_37;
  }
  NtfsQueryMftRecord(a1, v8, (int)&v30, v11, &v22, 0LL, &v25);
  if ( (v25 & 3) != 3 || HIWORD(v30) && v22 != HIWORD(v30) )
    goto LABEL_35;
  if ( !a4 && (v25 & 4) != 0 )
  {
    v10 = -1073741275;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_19:
      v21 = -1073741275;
      v9 = v24;
      goto LABEL_38;
    }
    v12 = 4334739LL;
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, 3221226021LL, v12);
    goto LABEL_19;
  }
  HIWORD(v30) = v22;
  v13 = NtfsCreateFcb(a1, v8, 0LL, v30, 38, &v23);
  v24 = v13;
  if ( (v23 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 16) |= 0x8000000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 4334775LL);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL), 0);
  v18 = 0;
  NtfsAcquireExclusiveFcb(a1, v13, 0LL, 4);
  v17 = 1;
  ExAcquirePushLockSharedEx(v8 + 656, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(v13 + 28));
  ExReleasePushLockEx(v8 + 656, 0LL);
  NtfsPinMftRecord(a1, v8, &v30, 1, &Bcb, &v28, 0LL);
  v9 = v24;
  if ( (v23 & 2) != 0
    || (*(_DWORD *)(v24 + 4) & 1) != 0
    || (v14 = *((_WORD *)v28 + 11), (v14 & 1) == 0)
    || *((_QWORD *)v28 + 4)
    || HIWORD(v30) && *((_WORD *)v28 + 8) != HIWORD(v30) )
  {
LABEL_35:
    v10 = -1073741533;
    v21 = -1073741533;
    goto LABEL_38;
  }
  if ( !a4 && (v14 & 4) != 0 )
  {
    v10 = -1073741275;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_19;
    v12 = 4334822LL;
    goto LABEL_18;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  v10 = NtfsBuildNormalizedNameWithSystemSpecialCases(a1, v9, a5, a6, 1, v31);
  v21 = v10;
LABEL_38:
  if ( v9 && v17 )
  {
    v15 = *(_DWORD *)(v9 + 8);
    if ( (!v15 || v15 == 6) && !*(_WORD *)(v9 + 12) )
    {
      NtfsReleaseFcbEx(a1, v9, 0);
      v17 = 0;
    }
    if ( v17 && ((*(_BYTE *)(v9 + 4) & 1) != 0 || (v23 & 1) == 0) && !*(_DWORD *)(v9 + 24) )
    {
      v19 = 0;
      NtfsTeardownStructures(a1, v9, 0LL, 1, &v19);
    }
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v18 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL), 0);
  if ( v20 )
    NtfsReleaseVcb(a1, v8);
  return v10;
}
