/*
 * XREFs of NtfsUpdateScbFromMemory @ 0x1C010251C
 * Callers:
 *     NtfsOpenFile @ 0x1C01007E0 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0127C30 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0128B60 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenFcbById @ 0x1C0163154 (NtfsOpenFcbById.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     Feature_2790239545__private_IsEnabledDeviceUsage @ 0x1C0033DAC (Feature_2790239545__private_IsEnabledDeviceUsage.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C0236810 (NtfsRaiseFsLimitationStatusInternal.c)
 */

__int64 __fastcall NtfsUpdateScbFromMemory(__int64 a1, __int64 a2, __int64 *a3)
{
  int v6; // ebp
  char v7; // r9
  char v8; // r13
  int v9; // edx
  int v10; // eax
  signed __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  signed __int64 v14; // r8
  signed __int64 v15; // rcx
  unsigned __int64 v16; // rax
  int v17; // edi
  __int64 v18; // rax
  int v19; // r9d
  __int64 v20; // r8
  __int64 v21; // rdx
  signed __int64 v22; // rdx
  signed __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  signed __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rcx
  unsigned __int8 v31; // al
  __int64 v32; // rax
  int v33; // r8d
  __int64 v34; // rdx
  __int64 v35; // r9
  __int64 v36; // rcx
  __int64 v37; // rdx
  bool v38; // zf
  bool v39; // sf
  bool v40; // of
  int v41; // ecx
  int v42; // r8d
  int v43; // eax
  char v44; // al
  int v45; // ecx
  __int64 v46; // rax
  unsigned int i; // edx
  __int64 v48; // rdx
  __int64 v49; // rax
  __int64 v50; // rcx
  unsigned int v51; // edi
  int v52; // eax
  __int64 result; // rax

  v6 = 0;
  v7 = 4;
  v8 = 1;
  if ( *((_BYTE *)a3 + 33) )
  {
    v9 = *(_DWORD *)(a2 + 184);
    v10 = v9;
    v11 = (a3[1] + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v9 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v11 && *(_QWORD *)(a2 + 448) > v11 )
    {
      if ( (v9 & 0x200) != 0 )
      {
        v9 = *(_DWORD *)(a2 + 184);
        v10 = v9;
      }
      *(_QWORD *)(a2 + 448) = v11;
    }
    *(_QWORD *)(a2 + 24) = v11;
    if ( (v10 & 0x200) != 0 )
      goto LABEL_33;
    if ( (v10 & 0x20000) != 0 )
    {
      v12 = a3[1];
      if ( *(_QWORD *)(a2 + 32) < v12 )
      {
        v13 = *(_QWORD *)(a2 + 448);
        if ( v12 >= v13 )
          v12 = *(_QWORD *)(a2 + 448);
        if ( v12 > *(_QWORD *)(a2 + 40) )
        {
          if ( v13 < v12 )
            *(_QWORD *)(a2 + 448) = v12;
          *(_QWORD *)(a2 + 40) = v12;
        }
      }
    }
    *(_QWORD *)(a2 + 32) = a3[1];
    if ( (v9 & 0x200) != 0 )
      v9 = *(_DWORD *)(a2 + 184);
    if ( (v9 & 0x20000) != 0 )
    {
      v14 = *(_QWORD *)(a2 + 448);
      v15 = a3[1];
      if ( v14 < v15 )
      {
        if ( (v9 & 0x200) != 0 )
          v15 = a3[1];
        *(_QWORD *)(a2 + 448) = v15;
        goto LABEL_32;
      }
      if ( *(_QWORD *)(a2 + 40) > v15 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
        {
          v18 = a3[1];
          if ( (v9 & 0x200) != 0 && v14 != v15 )
            v18 = a3[1];
          *(_QWORD *)(a2 + 448) = v18;
          goto LABEL_32;
        }
        if ( v15 == 0x7FFFFFFFFFFFFFFFLL )
        {
          v16 = 0x7FFFFFFFFFFFFFFFLL;
          if ( (v9 & 0x200) != 0 && v14 != 0x7FFFFFFFFFFFFFFFLL )
            v16 = a3[1];
          goto LABEL_31;
        }
        if ( (__int64)((v15 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v14 )
        {
          if ( (v9 & 0x200) != 0 )
            v15 = a3[1];
          v16 = (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_31:
          *(_QWORD *)(a2 + 448) = v16;
        }
      }
    }
LABEL_32:
    v11 = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(a2 + 40) = a3[1];
LABEL_33:
    *(_QWORD *)(a2 + 456) = v11;
    v17 = 8;
    goto LABEL_102;
  }
  v19 = *(_DWORD *)(a2 + 184);
  if ( (v19 & 0x200) == 0 )
  {
    v20 = *(_QWORD *)(a2 + 176);
    if ( *a3 > *(_QWORD *)(v20 + 7824) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 675054LL);
      NtfsRaiseFsLimitationStatusInternal(2, a1, *(_QWORD *)(a2 + 168), *a3, 675054LL);
      __debugbreak();
    }
    v21 = *(_QWORD *)(a2 + 168);
    if ( (*(_DWORD *)(*(_QWORD *)(v21 + 96) + 24LL) & 0x40000) != 0
      && ((*(_DWORD *)(v21 + 4) & 0x100) == 0 || *(_DWORD *)(v21 + 8) == 2)
      && (*(_DWORD *)(a2 + 496) & 0x20) == 0
      && (*((_WORD *)a3 + 17) & 0xC0FF) == 0
      && (v19 & 8) == 0
      && *(_DWORD *)(a2 + 240) == 128
      && !*(_DWORD *)(a2 + 432)
      || NtfsMapLogfileInDaxMode && (*(_DWORD *)(v20 + 24) & 0x40000) != 0 && *(_DWORD *)(v21 + 8) == 2 )
    {
      v22 = *(_QWORD *)(a2 + 448);
      v23 = a3[2];
      if ( v22 < v23
        || *(_QWORD *)(a2 + 40) > v23
        && (!*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL)
         || v23 == 0x7FFFFFFFFFFFFFFFLL
         || (v23 = (v23 + 4095) & 0xFFFFFFFFFFFFF000uLL, v23 < v22)) )
      {
        *(_QWORD *)(a2 + 448) = v23;
      }
    }
    v24 = a3[2];
    *(_QWORD *)(a2 + 40) = v24;
    if ( (v19 & 0x20000) == 0 )
      goto LABEL_74;
    v25 = a3[1];
    if ( *(_QWORD *)(a2 + 32) >= v25 )
      goto LABEL_74;
    v26 = *(_QWORD *)(a2 + 448);
    if ( v25 >= v26 )
      v25 = *(_QWORD *)(a2 + 448);
    if ( v25 <= v24 )
      goto LABEL_74;
    if ( (v19 & 0x20000) != 0 )
    {
      if ( v26 < v25 )
      {
LABEL_72:
        *(_QWORD *)(a2 + 448) = v25;
        goto LABEL_73;
      }
      if ( v24 > v25 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v25 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v27 = (v25 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v27 < *(_QWORD *)(a2 + 448) )
            *(_QWORD *)(a2 + 448) = v27;
          goto LABEL_73;
        }
        goto LABEL_72;
      }
    }
LABEL_73:
    *(_QWORD *)(a2 + 40) = v25;
LABEL_74:
    *(_QWORD *)(a2 + 32) = a3[1];
    if ( *((_BYTE *)a3 + 34) )
      *(_QWORD *)(a2 + 448) = a3[2];
  }
  v28 = *(_QWORD *)(a2 + 168);
  if ( (*(_DWORD *)(*(_QWORD *)(v28 + 96) + 24LL) & 0x40000) != 0
    && ((*(_DWORD *)(v28 + 4) & 0x100) == 0 || *(_DWORD *)(v28 + 8) == 2)
    && (*(_DWORD *)(a2 + 496) & 0x20) == 0
    && (*((_WORD *)a3 + 17) & 0xC0FF) == 0
    && (*(_DWORD *)(a2 + 184) & 8) == 0
    && *(_DWORD *)(a2 + 240) == 128
    && !*(_DWORD *)(a2 + 432)
    || NtfsMapLogfileInDaxMode
    && (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 24LL) & 0x40000) != 0
    && *(_DWORD *)(v28 + 8) == 2 )
  {
    v29 = *a3;
    if ( *(_QWORD *)(a2 + 24) > *a3 && *(_QWORD *)(a2 + 448) > v29 )
    {
      if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 )
        v29 = *a3;
      *(_QWORD *)(a2 + 448) = v29;
    }
  }
  v30 = *a3;
  v6 = 8;
  *(_QWORD *)(a2 + 24) = *a3;
  *(_QWORD *)(a2 + 456) = a3[3];
  v31 = *((_BYTE *)a3 + 32);
  if ( v31 && v31 < 0x1Fu )
  {
    if ( (unsigned int)Feature_2790239545__private_IsEnabledDeviceUsage()
      && *((__int16 *)a3 + 17) >= 0
      && *((_BYTE *)a3 + 32) > 4u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 675137LL);
      NtfsRaiseStatusInternal(a1, -1073741566, 0, *(_QWORD *)(a2 + 168), 675137LL);
    }
    v30 = *(_QWORD *)(a2 + 24);
    *(_DWORD *)(a2 + 436) = 1 << *((_BYTE *)a3 + 32) << *(_DWORD *)(*(_QWORD *)(a2 + 176) + 488LL);
    *(_BYTE *)(a2 + 446) = *((_BYTE *)a3 + 32);
  }
  v32 = *(_QWORD *)(a2 + 176);
  v33 = *(_DWORD *)(a2 + 436);
  v34 = *(unsigned int *)(v32 + 480);
  v35 = (v30 + v34) >> *(_BYTE *)(v32 + 488);
  v36 = *(_QWORD *)(a2 + 32);
  if ( v33 )
    v37 = -v33 & (unsigned __int64)(v36 + v33 - 1);
  else
    v37 = (v36 + v34) >> *(_BYTE *)(v32 + 488);
  v40 = __OFSUB__(v35, v37);
  v38 = v35 == v37;
  v39 = v35 - v37 < 0;
  v7 = 4;
  v17 = !(v39 ^ v40 | v38);
LABEL_102:
  v41 = *((unsigned __int16 *)a3 + 17);
  *(_WORD *)(a2 + 444) = v41;
  if ( (v41 & 0xFFFF3F00) != 0 )
  {
    if ( *(_BYTE *)(a1 + 28)
      || (v42 = *(_DWORD *)(*(_QWORD *)(a1 + 200) + 48LL), (v42 & 0x1A7) != 0)
      || (v42 & 0x10000) != 0
      && (*(_WORD *)(a2 + 248)
       || (v43 = *(_DWORD *)(a2 + 240), v43 != 128) && (v43 || (*(_DWORD *)(a2 + 184) & 0x10) == 0)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226676LL, 675195LL);
      NtfsRaiseStatusInternal(a1, -1073740620, 0, 0, 675195LL);
    }
  }
  if ( (v41 & 0x80FF) != 0 )
  {
    if ( (v41 & 0x8000u) != 0 )
      *(_BYTE *)(a2 + 6) |= 4u;
    if ( *(_DWORD *)(a2 + 240) == 128 )
    {
      v44 = v41;
      v45 = v17 | 0x80000;
      if ( !v44 )
        v45 = v17;
      v17 = v45;
      if ( !*(_DWORD *)(a2 + 436) )
      {
        v46 = *(_QWORD *)(a2 + 176);
        for ( i = 16 << *(_DWORD *)(v46 + 488); ; i >>= 1 )
        {
          *(_BYTE *)(a2 + 446) = v7;
          *(_DWORD *)(a2 + 436) = i;
          if ( i <= *(_DWORD *)(v46 + 4816) )
            break;
          --v7;
        }
      }
    }
  }
  v48 = *(_QWORD *)(a2 + 168);
  if ( ((*(_DWORD *)(*(_QWORD *)(v48 + 96) + 24LL) & 0x40000) != 0
     && ((*(_DWORD *)(v48 + 4) & 0x100) == 0 || *(_DWORD *)(v48 + 8) == 2)
     && (*(_DWORD *)(a2 + 496) & 0x20) == 0
     && (*(_WORD *)(a2 + 444) & 0xC0FF) == 0
     && (*(_DWORD *)(a2 + 184) & 8) == 0
     && *(_DWORD *)(a2 + 240) == 128
     && !*(_DWORD *)(a2 + 432)
     || NtfsMapLogfileInDaxMode
     && (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 24LL) & 0x40000) != 0
     && *(_DWORD *)(v48 + 8) == 2)
    && (v17 & 8) == 0
    && (*(_DWORD *)(a2 + 184) & 0x20000) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20000u);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x4000005) == 1
    && *(_WORD *)a2 == 1797
    && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
  {
    if ( *(_DWORD *)(a2 + 436)
      || (v49 = *(_QWORD *)(a2 + 552)) != 0 && *(_BYTE *)(v49 + 16)
      || (v50 = *(_QWORD *)(a2 + 176), (*(_DWORD *)(v50 + 4) & 0x2000000) != 0)
      || (*(_DWORD *)(a2 + 496) & 0x4000000) != 0
      || *(_QWORD *)(a2 + 512)
      || *(_QWORD *)(v50 + 40) )
    {
      v8 = 2;
    }
  }
  else
  {
    v8 = 0;
  }
  v51 = v17 | 0x230;
  v52 = v51 & *(_DWORD *)(a2 + 184);
  *(_BYTE *)(a2 + 5) = v8;
  if ( v52 != v51 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), v51);
  result = *(unsigned int *)(a2 + 184);
  if ( ((unsigned int)result & v6) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 184), ~v6);
  return result;
}
