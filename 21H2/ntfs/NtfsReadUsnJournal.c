/*
 * XREFs of NtfsReadUsnJournal @ 0x1C00FD3CC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 *     NtOfsPostNewLength @ 0x1C00FD0D0 (NtOfsPostNewLength.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0002E60 (NtfsMapUserBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPerformPrefetch @ 0x1C000ABB8 (NtfsPerformPrefetch.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     NtfsAcquireResourceShared @ 0x1C0022F08 (NtfsAcquireResourceShared.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     Feature_2641249594__private_IsEnabledDeviceUsage @ 0x1C0036400 (Feature_2641249594__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtOfsWaitForNewLength @ 0x1C005EC6C (NtOfsWaitForNewLength.c)
 *     NtfsValidateUsnPage @ 0x1C00FE3D0 (NtfsValidateUsnPage.c)
 *     NtfsHoldIrpForNewLength @ 0x1C00FE5B0 (NtfsHoldIrpForNewLength.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsReadUsnJournal(__int64 a1, unsigned __int64 a2, char a3, char a4)
{
  __int64 v7; // r14
  __int64 v8; // r15
  __int64 v9; // r9
  unsigned int v10; // ebx
  char *v12; // rdi
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // edx
  __int64 v16; // rbx
  __int64 v17; // rbx
  __int128 *v18; // rax
  __int64 v19; // rax
  unsigned __int16 v20; // cx
  unsigned __int16 v21; // dx
  __int64 v22; // r8
  unsigned int v23; // eax
  _WORD *v24; // rdi
  __int64 v25; // rcx
  __int64 v26; // rdx
  bool v27; // sf
  volatile signed __int32 *v28; // rdi
  struct _ERESOURCE *v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rax
  unsigned int v32; // esi
  __int64 v33; // r8
  __int64 v34; // r8
  __int64 v35; // r8
  __int64 v36; // rcx
  unsigned int v37; // r10d
  unsigned __int16 v38; // r8
  int v39; // esi
  unsigned int v40; // esi
  int v41; // r10d
  char *v42; // rax
  _OWORD *v43; // rdx
  char v44; // cl
  unsigned int v45; // r8d
  struct _ERESOURCE *v46; // rcx
  __int64 v47; // rcx
  int v48; // r8d
  unsigned __int64 v49; // rcx
  unsigned __int64 v50; // rdx
  int Buffer; // [rsp+28h] [rbp-180h]
  unsigned int v53; // [rsp+54h] [rbp-154h]
  char v54; // [rsp+58h] [rbp-150h]
  char v55; // [rsp+59h] [rbp-14Fh]
  char v56; // [rsp+5Ah] [rbp-14Eh]
  __int64 v57; // [rsp+60h] [rbp-148h]
  bool v58; // [rsp+68h] [rbp-140h]
  char v59[7]; // [rsp+69h] [rbp-13Fh] BYREF
  PVOID Src; // [rsp+70h] [rbp-138h] BYREF
  unsigned int v61; // [rsp+78h] [rbp-130h]
  __int64 v62; // [rsp+80h] [rbp-128h] BYREF
  int v63; // [rsp+88h] [rbp-120h]
  unsigned int v64; // [rsp+8Ch] [rbp-11Ch]
  ULONG Length[2]; // [rsp+98h] [rbp-110h]
  int v66; // [rsp+A0h] [rbp-108h]
  unsigned int v67; // [rsp+A4h] [rbp-104h]
  LARGE_INTEGER FileOffset; // [rsp+B0h] [rbp-F8h] BYREF
  __int64 v69; // [rsp+B8h] [rbp-F0h]
  LARGE_INTEGER v70; // [rsp+C0h] [rbp-E8h]
  __int128 v71; // [rsp+C8h] [rbp-E0h]
  PVOID Bcb; // [rsp+D8h] [rbp-D0h] BYREF
  __int64 v73; // [rsp+E0h] [rbp-C8h] BYREF
  __int64 v74; // [rsp+E8h] [rbp-C0h] BYREF
  _WORD *v75; // [rsp+F0h] [rbp-B8h]
  __int64 v76; // [rsp+F8h] [rbp-B0h]
  int IsEnabledDeviceUsage; // [rsp+108h] [rbp-A0h]
  __int64 v79; // [rsp+110h] [rbp-98h] BYREF
  __int64 v80; // [rsp+118h] [rbp-90h]
  __int64 *v81; // [rsp+120h] [rbp-88h]
  __int64 v83; // [rsp+130h] [rbp-78h] BYREF
  __int128 v84; // [rsp+138h] [rbp-70h] BYREF
  __int128 v85; // [rsp+148h] [rbp-60h] BYREF
  __int128 v86; // [rsp+158h] [rbp-50h]

  v7 = a1;
  v76 = a1;
  v53 = 0;
  Src = 0LL;
  v70.QuadPart = 0LL;
  v71 = 0LL;
  v57 = 0LL;
  v54 = 0;
  v55 = 0;
  v56 = 0;
  v62 = 0LL;
  v79 = 0LL;
  v73 = 0LL;
  v8 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v8 + 48), (__int64)&v62, &v83, (__int64)&v79, (__int64)&v73, 1);
  if ( !a4 && (!v73 || (*(_WORD *)(v73 + 104) & 0x200) == 0 && (*(_BYTE *)(a2 + 64) || *(_BYTE *)(v8 + 1) != 4)) )
  {
    v10 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v7, 3221225506LL, 2818321LL);
    LOBYTE(v9) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(v7, a2, -1073741790, v9, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2818322LL);
    return v10;
  }
  v84 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  DWORD2(v86) = 131074;
  v58 = 1;
  if ( a3 )
    v58 = (*(_BYTE *)(v7 + 12) & 1) != 0;
  Bcb = 0LL;
  v12 = (char *)NtfsMapUserBuffer(a2, 16);
  v81 = (__int64 *)v12;
  v15 = *(_DWORD *)(v7 + 12);
  v66 = (v15 & 1) == 0;
  *(_DWORD *)(v7 + 12) = v15 | 1;
  if ( *(_BYTE *)(a2 + 64) )
  {
    if ( a3 )
      ProbeForRead(*(volatile void **)(v8 + 32), *(unsigned int *)(v8 + 16), 4u);
    if ( !*(_QWORD *)(a2 + 8) )
      ProbeForWrite(v12, *(unsigned int *)(v8 + 8), 4u);
  }
  else if ( *(_QWORD *)(v8 + 32) != ((*(_QWORD *)(v8 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
         || !*(_QWORD *)(a2 + 8) && v12 != (char *)((unsigned __int64)(v12 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v22 = 2818387LL;
      goto LABEL_158;
    }
    goto LABEL_159;
  }
  if ( !a3
    || (LOBYTE(v13) = 1, v16 = v62, v56 = NtfsAcquireSharedVcb(v7, v62, v13), (*(_DWORD *)(v16 + 4) & 0x80000) != 0) )
  {
    v17 = *(_QWORD *)(v62 + 40);
  }
  else
  {
    v17 = 0LL;
  }
  v57 = v17;
  if ( (*(_DWORD *)(v62 + 4) & 0x100000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226167LL, 2818422LL);
    v53 = -1073741129;
    goto LABEL_160;
  }
  if ( !v17 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226168LL, 2818432LL);
    v53 = -1073741128;
    goto LABEL_160;
  }
  if ( *(_DWORD *)(v8 + 16) < 0x28u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 2818442LL);
    v53 = -1073741592;
    goto LABEL_160;
  }
  v18 = *(__int128 **)(v8 + 32);
  v84 = *v18;
  v85 = v18[1];
  *(_QWORD *)&v86 = *((_QWORD *)v18 + 4);
  if ( *(_DWORD *)(v8 + 16) >= 0x30u )
  {
    v19 = *(_QWORD *)(v8 + 32);
    v20 = *(_WORD *)(v19 + 40);
    WORD4(v86) = v20;
    v21 = *(_WORD *)(v19 + 42);
    WORD5(v86) = v21;
    if ( v20 > v21 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v22 = 2818466LL;
LABEL_158:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v22);
        goto LABEL_159;
      }
      goto LABEL_159;
    }
    if ( v20 > 3u || v21 < 2u )
    {
      if ( NtfsStatusDebugFlags )
      {
        v22 = 2818476LL;
        goto LABEL_158;
      }
LABEL_159:
      v53 = -1073741811;
      goto LABEL_160;
    }
  }
  if ( (_QWORD)v86 != *(_QWORD *)(v62 + 1912) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v22 = 2818497LL;
      goto LABEL_158;
    }
    goto LABEL_159;
  }
  v23 = *(_DWORD *)(v8 + 8);
  if ( v23 < 8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 2818508LL);
    v53 = -1073741789;
    goto LABEL_160;
  }
  v61 = v23 - 8;
  v24 = v12 + 8;
  v75 = v24;
  v64 = 8;
  v25 = v17;
  if ( *(_WORD *)v17 != 1794 )
    v25 = *(_QWORD *)(v17 + 168);
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v25 + 104) + 64LL), 1u);
  v54 = 1;
  if ( v56 )
  {
    NtfsReleaseVcb(v7, v62);
    v56 = 0;
  }
  if ( (*(_DWORD *)(v17 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2818534LL);
    v53 = -1073741202;
    goto LABEL_160;
  }
  v26 = v84;
  v27 = (__int64)v84 < 0;
  if ( !(_QWORD)v84 )
  {
    v26 = *(_QWORD *)(v62 + 1928);
    *(_QWORD *)&v84 = v26;
    v27 = v26 < 0;
  }
  if ( !v27 && *((_QWORD *)&v85 + 1) <= 0x7FFFFFFFFFFFFFFFuLL && v26 + *((_QWORD *)&v85 + 1) >= 0 )
  {
    while ( 1 )
    {
      if ( v26 < *(_QWORD *)(v62 + 1928) )
      {
        *(_QWORD *)&v84 = *(_QWORD *)(v62 + 1928);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226191LL, 2818572LL);
        v53 = -1073741105;
        v26 = v84;
        v17 = v57;
LABEL_152:
        *(_QWORD *)(a2 + 56) = v64;
        *v81 = v26;
        goto LABEL_161;
      }
      if ( v26 >= *(_QWORD *)(v17 + 32) )
      {
        if ( (*(_DWORD *)(v62 + 4) & 0x2000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2818589LL);
          v53 = -1073741662;
          goto LABEL_160;
        }
        if ( !*((_QWORD *)&v85 + 1) )
          goto LABEL_152;
        v28 = (volatile signed __int32 *)(v17 + 196);
        _InterlockedIncrement((volatile signed __int32 *)(v17 + 196));
        v55 = 1;
        if ( !v58 || a2 != *(_QWORD *)(v7 + 104) )
        {
          v17 = v57;
          v53 = NtfsHoldIrpForNewLength(
                  v7,
                  v57,
                  a2,
                  (int)v84 + DWORD2(v85),
                  a4,
                  Buffer,
                  (__int64)&v84,
                  v8 + 32,
                  v8 + 16);
          if ( v53 == 259 )
            v55 = 0;
          goto LABEL_161;
        }
        v17 = v57;
        if ( *(_WORD *)v57 == 1794 )
          v29 = (struct _ERESOURCE *)(*(_QWORD *)(v57 + 104) + 64LL);
        else
          v29 = *(struct _ERESOURCE **)(v57 + 8);
        ExReleaseResourceLite(v29);
        v54 = 0;
        v53 = NtOfsWaitForNewLength(
                v57,
                (_LIST_ENTRY *)(v84 + *((_QWORD *)&v85 + 1)),
                (unsigned __int64)&v85 & -(__int64)((_QWORD)v85 != 0LL),
                a4,
                a2,
                Buffer,
                (PLARGE_INTEGER)((unsigned __int64)&v85 & -(__int64)((_QWORD)v85 != 0LL)));
        if ( v53 )
          goto LABEL_161;
        NtfsAcquireResourceShared(v30, v57, 1u);
        v54 = 1;
        _InterlockedDecrement(v28);
        v55 = 0;
        v17 = v57;
        v31 = *(_QWORD *)(v57 + 176);
        if ( v57 != *(_QWORD *)(v31 + 40) )
        {
          if ( (*(_DWORD *)(v31 + 4) & 0x100000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221226167LL, 2818699LL);
            v53 = -1073741129;
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221226168LL, 2818701LL);
            v53 = -1073741128;
          }
          goto LABEL_160;
        }
        v24 = v75;
        v26 = v84;
      }
      v32 = v61;
LABEL_91:
      if ( !v32 )
        goto LABEL_152;
      v33 = *(_QWORD *)(v17 + 32);
      if ( v26 < v33 )
        break;
      if ( v64 != 8 )
        goto LABEL_152;
    }
    FileOffset.QuadPart = 0LL;
    v59[0] = 0;
    v74 = 0LL;
    v34 = v33 - v26;
    v69 = v34;
    if ( v34 > 0x40000 - ((unsigned int)v84 & 0x3FFFF) )
      v34 = 0x40000 - ((unsigned int)v84 & 0x3FFFF);
    *(_QWORD *)Length = v34;
    v69 = v34;
    FileOffset.QuadPart = v26 - *(_QWORD *)(v62 + 1952);
    NtfsPerformPrefetch(*(_FILE_OBJECT **)(v17 + 264), FileOffset.QuadPart, v34);
    CcMapData(*(PFILE_OBJECT *)(v17 + 264), &FileOffset, Length[0], 1u, &Bcb, &Src);
    v70 = FileOffset;
    LODWORD(v71) = Length[0];
    *((_QWORD *)&v71 + 1) = Src;
    LODWORD(v26) = v84;
LABEL_96:
    if ( !(unsigned __int8)NtfsValidateUsnPage(
                             (unsigned int)Src & 0xFFFFF000,
                             (unsigned int)v26 & 0xFFFFF000,
                             (unsigned int)&v84,
                             *(_QWORD *)(v17 + 32),
                             (__int64)v59,
                             (__int64)&v74) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225534LL, 2818784LL);
      v53 = -1073741762;
      goto LABEL_160;
    }
    if ( !v59[0] )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2818794LL);
      v53 = -1073741811;
      goto LABEL_160;
    }
    v14 = WORD5(v86);
    v26 = v84;
    v35 = v74;
    v80 = v74;
    v36 = *(_QWORD *)Length;
    while ( 1 )
    {
      if ( v26 >= v35 )
      {
        if ( !v32 )
          goto LABEL_148;
        v45 = -(int)v35 & 0xFFF;
        if ( v45 > v36 )
          v45 = v36;
        Src = (char *)Src + v45;
        v26 += v45;
        *(_QWORD *)&v84 = v26;
        *(_QWORD *)Length = v36 - v45;
        v69 = *(_QWORD *)Length;
        if ( !*(_QWORD *)Length )
          goto LABEL_148;
        goto LABEL_96;
      }
      v63 = 0;
      v37 = *(_DWORD *)Src;
      v67 = *(_DWORD *)Src;
      v38 = *((_WORD *)Src + 2);
      if ( v38 == 2 && (unsigned __int16)v14 >= 3u )
      {
        v39 = 76;
        v63 = 76;
        if ( !a4 )
        {
          v39 = *((unsigned __int16 *)Src + 28) + 76;
          v63 = v39;
        }
        v40 = (v39 + 7) & 0xFFFFFFF8;
      }
      else
      {
        v40 = v37;
        v63 = v37;
        if ( v38 != 2 )
          goto LABEL_117;
        if ( a4 )
          v40 = 64;
      }
      v63 = v40;
LABEL_117:
      v41 = *((_DWORD *)Src + 10);
      if ( (v41 & DWORD2(v84)) != 0
        && (!HIDWORD(v84) || v41 < 0)
        && (unsigned __int16)(v38 - 2) <= 2u
        && (unsigned __int16)v14 >= v38 )
      {
        if ( v40 > v61 )
        {
          v32 = 0;
          v61 = 0;
LABEL_148:
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
            v26 = v84;
          }
          goto LABEL_91;
        }
        if ( v38 == 2 && (unsigned __int16)v14 >= 3u )
        {
          *(_DWORD *)v24 = v40;
          *((_DWORD *)v24 + 1) = 3;
          *((_QWORD *)v24 + 1) = *((_QWORD *)Src + 1);
          *((_QWORD *)v24 + 2) = 0LL;
          *((_QWORD *)v24 + 3) = *((_QWORD *)Src + 2);
          *((_QWORD *)v24 + 4) = 0LL;
          if ( a4 )
          {
            if ( (unsigned int)Feature_2641249594__private_IsEnabledDeviceUsage() )
            {
              v42 = (char *)Src;
              *(_OWORD *)(v24 + 20) = *(_OWORD *)((char *)Src + 24);
              *(_OWORD *)(v24 + 28) = *(_OWORD *)(v42 + 40);
              *((_DWORD *)v24 + 18) = *((_DWORD *)v42 + 14);
            }
            else
            {
              memmove(v24 + 20, (char *)Src + 24, *(_DWORD *)Src - (unsigned int)*((unsigned __int16 *)Src + 28) - 24);
            }
            v24[36] = 0;
          }
          else
          {
            memmove(v24 + 20, (char *)Src + 24, (unsigned int)(*(_DWORD *)Src - 24));
          }
          v24[37] = 76;
        }
        else
        {
          IsEnabledDeviceUsage = Feature_2641249594__private_IsEnabledDeviceUsage();
          v43 = Src;
          if ( IsEnabledDeviceUsage && *((_WORD *)Src + 2) == 2 && (v44 = a4) != 0 )
          {
            *(_OWORD *)v24 = *(_OWORD *)Src;
            *((_OWORD *)v24 + 1) = v43[1];
            *((_OWORD *)v24 + 2) = v43[2];
            *((_QWORD *)v24 + 6) = *((_QWORD *)v43 + 6);
            *((_DWORD *)v24 + 14) = *((_DWORD *)v43 + 14);
          }
          else
          {
            memmove(v24, Src, v40);
            v44 = a4;
          }
          if ( *((_WORD *)Src + 2) == 2 )
          {
            if ( v44 )
            {
              *(_DWORD *)v24 = v40;
              v24[28] = 0;
              if ( (unsigned int)Feature_2641249594__private_IsEnabledDeviceUsage() )
                memset(v24 + 30, 0, v40 - 60);
            }
          }
        }
        v61 -= v40;
        v64 += v40;
        v24 = (_WORD *)((char *)v24 + v40);
        v75 = v24;
        v14 = WORD5(v86);
        v26 = v84;
        v36 = *(_QWORD *)Length;
      }
      v26 += v67;
      *(_QWORD *)&v84 = v26;
      Src = (char *)Src + v67;
      v36 -= v67;
      *(_QWORD *)Length = v36;
      v69 = v36;
      v32 = v61;
      v35 = v80;
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2818556LL);
  v53 = -1073741811;
LABEL_160:
  v17 = v57;
LABEL_161:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v54 )
  {
    if ( *(_WORD *)v17 == 1794 )
      v46 = (struct _ERESOURCE *)(*(_QWORD *)(v17 + 104) + 64LL);
    else
      v46 = *(struct _ERESOURCE **)(v17 + 8);
    ExReleaseResourceLite(v46);
  }
  if ( v55 )
    _InterlockedDecrement((volatile signed __int32 *)(v17 + 196));
  if ( v56 )
    NtfsReleaseVcb(v7, v62);
  *(_DWORD *)(v7 + 12) &= ~v66;
  v47 = v7;
  if ( a2 != *(_QWORD *)(v7 + 104) )
    v47 = 0LL;
  v10 = v53;
  if ( NtfsStatusDebugFlags
    && v53
    && v53 != 294
    && v53 - 298 > 1
    && v53 < 0xFFFFFFED
    && v53 != -1073741802
    && v53 + 2147483643 > 1
    && v53 != 259
    && v53 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(v47, v53, 2819084LL);
  }
  v48 = 0;
  v49 = 0LL;
  if ( v53 != 259 )
    v49 = a2;
  v50 = 0LL;
  if ( v53 != 259 )
    v50 = a2;
  if ( a2 != *(_QWORD *)(v7 + 104) )
    v7 = 0LL;
  LOBYTE(v48) = (v53 & 0x80000000) == 0;
  LOBYTE(v14) = v49 != 0;
  NtfsExtendedCompleteRequestInternal(v7, v50, v53, v14, v48);
  return v10;
}
