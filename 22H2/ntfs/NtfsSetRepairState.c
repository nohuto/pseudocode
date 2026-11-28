/*
 * XREFs of NtfsSetRepairState @ 0x1C0051794
 * Callers:
 *     NtfsUserFsRequest @ 0x1C010E5B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B4D0 (NtfsDecodeFileObject.c)
 *     NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags @ 0x1C002DCF0 (NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C0052634 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsAcquireSharedVcb @ 0x1C0112440 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsSetRepairState(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  unsigned int v7; // edi
  __int64 v8; // r8
  __int16 *v9; // rax
  __int16 v10; // si
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdi
  int v14; // eax
  __int64 v15; // r8
  KIRQL v16; // r13
  int v17; // ecx
  unsigned int v18; // eax
  int v19; // eax
  int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // r15d
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v27; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v28[8]; // [rsp+48h] [rbp-40h] BYREF
  int v29; // [rsp+98h] [rbp+10h]
  __int64 v30; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v31; // [rsp+A8h] [rbp+20h] BYREF

  v29 = 0;
  v30 = 0LL;
  v27 = 0LL;
  v31 = 0LL;
  v6 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v6 + 16) < 2u )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018061LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 3018063LL;
LABEL_66:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
      return v7;
    }
    return v7;
  }
  v9 = *(__int16 **)(a2 + 24);
  if ( !v9 )
  {
    v7 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 3018076LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 3018077LL;
      goto LABEL_66;
    }
    return v7;
  }
  v10 = *v9;
  NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v30, v28, (__int64)&v27, (__int64)&v31, 0);
  if ( !v31 || (*(_WORD *)(v31 + 104) & 0x200) == 0 )
  {
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 3018089LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v12, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 3018091LL;
      goto LABEL_66;
    }
    return v7;
  }
  if ( (v10 & 6) == 0 )
  {
    if ( (v10 & 0x19) != v10
      || (v10 & 0x11) == 0x11
      || (v10 & 7) == 5
      || (v10 & 0xE) != 0 && (v10 & 1) == 0
      || (v10 & 1) != 0 && (dword_1C0094D50 & 0x4000) != 0 )
    {
      v7 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018133LL);
      LOBYTE(v12) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 3018134LL;
        goto LABEL_66;
      }
      return v7;
    }
    LOBYTE(v11) = 1;
    v13 = v30;
    NtfsAcquireSharedVcb(a1, v30, v11);
    v14 = *(_DWORD *)(v13 + 4);
    if ( (v14 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 3018147LL);
      v29 = -1073741202;
      goto LABEL_30;
    }
    if ( (v14 & 0x2000000) != 0 && v10 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_29:
        v29 = -1073741662;
LABEL_30:
        v13 = v30;
        goto LABEL_50;
      }
      v15 = 3018155LL;
LABEL_28:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, v15);
      goto LABEL_29;
    }
    v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v13 + 5584));
    v17 = *(_DWORD *)(v13 + 5612);
    if ( (v10 & 0x10) != 0 )
    {
      *(_DWORD *)(v13 + 5612) = v17 | 0x200;
      dword_1C0094D50 |= 0x10000u;
      v18 = *(_DWORD *)(v13 + 5612);
    }
    else
    {
      v18 = v17 & 0xFFFFFDFF;
      *(_DWORD *)(v13 + 5612) = v17 & 0xFFFFFDFF;
    }
    if ( (v10 & 1) != 0 )
    {
      v19 = v18 | 2;
      *(_DWORD *)(v13 + 5612) = v19;
      if ( (v10 & 2) != 0 )
      {
        v20 = v19 | 0x20;
        *(_DWORD *)(v13 + 5612) = v20;
        if ( (v10 & 4) != 0 )
          v21 = v20 | 0x100;
        else
          v21 = v20 & 0xFFFFFEFF;
      }
      else
      {
        v21 = v19 & 0xFFFFFEDF;
      }
    }
    else
    {
      v21 = v18 & 0xFFFFFEDD;
    }
    *(_DWORD *)(v13 + 5612) = v21;
    if ( (v10 & 8) != 0 )
      v22 = v21 | 8;
    else
      v22 = v21 & 0xFFFFFFF7;
    *(_DWORD *)(v13 + 5612) = v22;
    if ( v17 == v22 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 5584), v16);
    }
    else
    {
      v23 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(v13, 0, 0);
      KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 5584), v16);
      if ( (*(_DWORD *)(v13 + 4) & 0x2000000) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_29;
        v15 = 3018241LL;
        goto LABEL_28;
      }
      LOBYTE(v24) = 1;
      NtfsUpdateRepairConfigurationFlags(a1, v23, v24);
      NtfsUpdateRepairConfigurationFlags(a1, ~(_BYTE)v23 & 0x1F, 0LL);
    }
LABEL_50:
    NtfsReleaseVcb(a1, v13);
    if ( NtfsStatusDebugFlags && v29 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v29, 3018264LL);
    v7 = v29;
    LOBYTE(v25) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v29, v25, v29 >= 0);
    return v7;
  }
  v7 = -1073741822;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225474LL, 3018102LL);
  LOBYTE(v12) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741822, v12, 0);
  if ( NtfsStatusDebugFlags )
  {
    v8 = 3018103LL;
    goto LABEL_66;
  }
  return v7;
}
