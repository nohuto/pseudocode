/*
 * XREFs of NtfsReadUsnJournal @ 0x1C0111220
 * Callers:
 *     NtfsUserFsRequest @ 0x1C010E5B0 (NtfsUserFsRequest.c)
 *     NtOfsPostNewLength @ 0x1C0110F24 (NtOfsPostNewLength.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0002E5C (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsAcquireResourceShared @ 0x1C000E6F4 (NtfsAcquireResourceShared.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPerformPrefetch @ 0x1C0010A8C (NtfsPerformPrefetch.c)
 *     NtfsDecodeFileObject @ 0x1C001B4D0 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     NtOfsWaitForNewLength @ 0x1C005D50C (NtOfsWaitForNewLength.c)
 *     NtfsValidateUsnPage @ 0x1C011213C (NtfsValidateUsnPage.c)
 *     NtfsHoldIrpForNewLength @ 0x1C01122CC (NtfsHoldIrpForNewLength.c)
 *     NtfsAcquireSharedVcb @ 0x1C0112440 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsReadUsnJournal(__int64 a1, unsigned __int64 a2, char a3, char a4)
{
  __int64 v7; // rsi
  __int64 v8; // r15
  __int64 v9; // r9
  char *v10; // rdi
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // edx
  __int64 v14; // rbx
  __int128 *v15; // rax
  __int64 v16; // rax
  unsigned __int16 v17; // cx
  unsigned __int16 v18; // dx
  unsigned int v19; // eax
  _WORD *v20; // r14
  __int64 v21; // rcx
  __int64 v22; // rdx
  bool v23; // sf
  unsigned int v24; // edi
  __int64 v25; // r8
  __int64 v26; // r8
  char *v27; // rcx
  unsigned __int16 *v28; // rcx
  unsigned __int16 v29; // r11
  __int64 v30; // r8
  unsigned int v31; // eax
  unsigned __int16 v32; // r10
  int v33; // edi
  unsigned int v34; // edi
  int v35; // eax
  void *v36; // rcx
  volatile signed __int32 *v37; // r14
  __int64 v38; // rbx
  __int64 v39; // r8
  struct _ERESOURCE *v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rax
  struct _ERESOURCE *v43; // rcx
  __int64 v44; // rcx
  unsigned int v45; // ebx
  int v46; // r8d
  unsigned __int64 v47; // rcx
  unsigned __int64 v48; // rdx
  int Buffer; // [rsp+28h] [rbp-170h]
  unsigned int v52; // [rsp+54h] [rbp-144h]
  char v53; // [rsp+58h] [rbp-140h]
  char v54; // [rsp+59h] [rbp-13Fh]
  char v55; // [rsp+5Ah] [rbp-13Eh]
  __int64 v56; // [rsp+60h] [rbp-138h]
  bool v57; // [rsp+68h] [rbp-130h]
  char v58[3]; // [rsp+69h] [rbp-12Fh] BYREF
  unsigned int v59; // [rsp+6Ch] [rbp-12Ch]
  __int64 v60; // [rsp+70h] [rbp-128h] BYREF
  PVOID Src; // [rsp+78h] [rbp-120h] BYREF
  int v62; // [rsp+80h] [rbp-118h]
  unsigned int v63; // [rsp+84h] [rbp-114h]
  ULONG Length[2]; // [rsp+90h] [rbp-108h]
  int v65; // [rsp+98h] [rbp-100h]
  int v66; // [rsp+9Ch] [rbp-FCh]
  unsigned int v67; // [rsp+A0h] [rbp-F8h]
  LARGE_INTEGER FileOffset; // [rsp+A8h] [rbp-F0h] BYREF
  __int64 v69; // [rsp+B0h] [rbp-E8h]
  LARGE_INTEGER v70; // [rsp+B8h] [rbp-E0h]
  __int128 v71; // [rsp+C0h] [rbp-D8h]
  PVOID Bcb; // [rsp+D0h] [rbp-C8h] BYREF
  __int64 v73; // [rsp+D8h] [rbp-C0h] BYREF
  __int64 v74; // [rsp+E0h] [rbp-B8h] BYREF
  _WORD *v75; // [rsp+E8h] [rbp-B0h]
  __int64 v76; // [rsp+F0h] [rbp-A8h]
  __int64 v77; // [rsp+F8h] [rbp-A0h] BYREF
  __int64 v78; // [rsp+100h] [rbp-98h]
  __int64 *v79; // [rsp+108h] [rbp-90h]
  __int64 v80; // [rsp+118h] [rbp-80h] BYREF
  __int128 v81; // [rsp+120h] [rbp-78h] BYREF
  __int128 v82; // [rsp+130h] [rbp-68h] BYREF
  __int128 v83; // [rsp+140h] [rbp-58h]

  v7 = a1;
  v76 = a1;
  v52 = 0;
  Src = 0LL;
  v70.QuadPart = 0LL;
  v71 = 0LL;
  v56 = 0LL;
  v53 = 0;
  v54 = 0;
  v55 = 0;
  v60 = 0LL;
  v77 = 0LL;
  v73 = 0LL;
  v8 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v8 + 48), (__int64)&v60, &v80, (__int64)&v77, (__int64)&v73, 1);
  if ( !a4 && (!v73 || (*(_WORD *)(v73 + 104) & 0x200) == 0 && (*(_BYTE *)(a2 + 64) || *(_BYTE *)(v8 + 1) != 4)) )
  {
    v45 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v7, 3221225506LL, 2818319LL);
    LOBYTE(v9) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(v7, a2, -1073741790, v9, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2818320LL);
    return v45;
  }
  v81 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  v65 = 2;
  DWORD2(v83) = 131074;
  v57 = 1;
  if ( a3 )
    v57 = (*(_BYTE *)(v7 + 12) & 1) != 0;
  Bcb = 0LL;
  v10 = (char *)NtfsMapUserBuffer(a2, 16);
  v79 = (__int64 *)v10;
  v13 = *(_DWORD *)(v7 + 12);
  v66 = (v13 & 1) == 0;
  *(_DWORD *)(v7 + 12) = v13 | 1;
  if ( *(_BYTE *)(a2 + 64) )
  {
    if ( a3 )
      ProbeForRead(*(volatile void **)(v8 + 32), *(unsigned int *)(v8 + 16), 4u);
    if ( !*(_QWORD *)(a2 + 8) )
      ProbeForWrite(v10, *(unsigned int *)(v8 + 8), 4u);
  }
  else if ( *(_QWORD *)(v8 + 32) != ((*(_QWORD *)(v8 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
         || !*(_QWORD *)(a2 + 8) && v10 != (char *)((unsigned __int64)(v10 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_90:
      v52 = -1073741811;
      goto LABEL_91;
    }
    v39 = 2818385LL;
LABEL_89:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v39);
    goto LABEL_90;
  }
  if ( !a3
    || (LOBYTE(v11) = 1, v38 = v60, v55 = NtfsAcquireSharedVcb(v7, v60, v11), (*(_DWORD *)(v38 + 4) & 0x80000) != 0) )
  {
    v14 = *(_QWORD *)(v60 + 40);
  }
  else
  {
    v14 = 0LL;
  }
  v56 = v14;
  if ( (*(_DWORD *)(v60 + 4) & 0x100000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226167LL, 2818420LL);
    v52 = -1073741129;
    goto LABEL_91;
  }
  if ( !v14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226168LL, 2818430LL);
    v52 = -1073741128;
    goto LABEL_91;
  }
  if ( *(_DWORD *)(v8 + 16) < 0x28u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 2818440LL);
    v52 = -1073741592;
    goto LABEL_91;
  }
  v15 = *(__int128 **)(v8 + 32);
  v81 = *v15;
  v82 = v15[1];
  *(_QWORD *)&v83 = *((_QWORD *)v15 + 4);
  if ( *(_DWORD *)(v8 + 16) >= 0x30u )
  {
    v16 = *(_QWORD *)(v8 + 32);
    v17 = *(_WORD *)(v16 + 40);
    WORD4(v83) = v17;
    v18 = *(_WORD *)(v16 + 42);
    WORD5(v83) = v18;
    if ( v17 > v18 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_90;
      v39 = 2818464LL;
      goto LABEL_89;
    }
    if ( v17 > 3u || v18 < 2u )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_90;
      v39 = 2818474LL;
      goto LABEL_89;
    }
  }
  if ( (_QWORD)v83 != *(_QWORD *)(v60 + 1912) )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_90;
    v39 = 2818495LL;
    goto LABEL_89;
  }
  v19 = *(_DWORD *)(v8 + 8);
  if ( v19 < 8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 2818506LL);
    v52 = -1073741789;
    goto LABEL_91;
  }
  v59 = v19 - 8;
  v20 = v10 + 8;
  v75 = v10 + 8;
  v63 = 8;
  v21 = v14;
  if ( *(_WORD *)v14 != 1794 )
    v21 = *(_QWORD *)(v14 + 168);
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v21 + 104) + 64LL), 1u);
  v53 = 1;
  if ( v55 )
  {
    NtfsReleaseVcb(v7, v60);
    v55 = 0;
  }
  if ( (*(_DWORD *)(v14 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2818532LL);
    v52 = -1073741202;
    goto LABEL_91;
  }
  v22 = v81;
  v23 = (__int64)v81 < 0;
  if ( !(_QWORD)v81 )
  {
    v22 = *(_QWORD *)(v60 + 1928);
    *(_QWORD *)&v81 = v22;
    v23 = v22 < 0;
  }
  if ( v23 || *((_QWORD *)&v82 + 1) > 0x7FFFFFFFFFFFFFFFuLL || v22 + *((_QWORD *)&v82 + 1) < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2818554LL);
    v52 = -1073741811;
LABEL_91:
    v14 = v56;
    goto LABEL_147;
  }
  while ( v22 >= *(_QWORD *)(v60 + 1928) )
  {
    if ( v22 >= *(_QWORD *)(v14 + 32) )
    {
      if ( (*(_DWORD *)(v60 + 4) & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2818587LL);
        v52 = -1073741662;
        goto LABEL_91;
      }
      if ( !*((_QWORD *)&v82 + 1) )
        goto LABEL_36;
      v37 = (volatile signed __int32 *)(v14 + 196);
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 196));
      v54 = 1;
      if ( !v57 || a2 != *(_QWORD *)(v7 + 104) )
      {
        v14 = v56;
        v52 = NtfsHoldIrpForNewLength(v7, v56, a2, (int)v81 + DWORD2(v82), a4, Buffer, (__int64)&v81, v8 + 32, v8 + 16);
        if ( v52 == 259 )
          v54 = 0;
        goto LABEL_147;
      }
      v14 = v56;
      if ( *(_WORD *)v56 == 1794 )
        v40 = (struct _ERESOURCE *)(*(_QWORD *)(v56 + 104) + 64LL);
      else
        v40 = *(struct _ERESOURCE **)(v56 + 8);
      ExReleaseResourceLite(v40);
      v53 = 0;
      v52 = NtOfsWaitForNewLength(
              v56,
              (_LIST_ENTRY *)(v81 + *((_QWORD *)&v82 + 1)),
              (unsigned __int64)&v82 & -(__int64)((_QWORD)v82 != 0LL),
              a4,
              a2,
              Buffer,
              (PLARGE_INTEGER)((unsigned __int64)&v82 & -(__int64)((_QWORD)v82 != 0LL)));
      if ( v52 )
        goto LABEL_147;
      NtfsAcquireResourceShared(v41, v56, 1u);
      v53 = 1;
      _InterlockedDecrement(v37);
      v54 = 0;
      v14 = v56;
      v42 = *(_QWORD *)(v56 + 176);
      if ( v56 != *(_QWORD *)(v42 + 40) )
      {
        if ( (*(_DWORD *)(v42 + 4) & 0x100000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226167LL, 2818697LL);
          v52 = -1073741129;
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226168LL, 2818699LL);
          v52 = -1073741128;
        }
        goto LABEL_91;
      }
      v20 = v75;
      v22 = v81;
    }
    v24 = v59;
LABEL_33:
    if ( !v24 )
      goto LABEL_36;
    v25 = *(_QWORD *)(v14 + 32);
    if ( v22 < v25 )
    {
      FileOffset.QuadPart = 0LL;
      v58[0] = 0;
      v74 = 0LL;
      v26 = v25 - v22;
      v69 = v26;
      if ( v26 > 0x40000 - ((unsigned int)v81 & 0x3FFFF) )
        v26 = 0x40000 - ((unsigned int)v81 & 0x3FFFF);
      *(_QWORD *)Length = v26;
      v69 = v26;
      FileOffset.QuadPart = v22 - *(_QWORD *)(v60 + 1952);
      NtfsPerformPrefetch(*(_FILE_OBJECT **)(v14 + 264), FileOffset.QuadPart, v26);
      CcMapData(*(PFILE_OBJECT *)(v14 + 264), &FileOffset, Length[0], 1u, &Bcb, &Src);
      v70 = FileOffset;
      LODWORD(v71) = Length[0];
      LODWORD(v27) = (_DWORD)Src;
      *((_QWORD *)&v71 + 1) = Src;
      LODWORD(v22) = v81;
      while ( 1 )
      {
        if ( !(unsigned __int8)NtfsValidateUsnPage(
                                 (unsigned int)v27 & 0xFFFFF000,
                                 (unsigned int)v22 & 0xFFFFF000,
                                 (unsigned int)&v81,
                                 *(_QWORD *)(v14 + 32),
                                 (__int64)v58,
                                 (__int64)&v74) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225534LL, 2818782LL);
          v52 = -1073741762;
          goto LABEL_91;
        }
        if ( !v58[0] )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2818792LL);
          v52 = -1073741811;
          goto LABEL_91;
        }
        v28 = (unsigned __int16 *)Src;
        v29 = WORD5(v83);
        v22 = v81;
        v12 = v74;
        v78 = v74;
        v30 = *(_QWORD *)Length;
        while ( v22 < v12 )
        {
          v62 = 0;
          v31 = *(_DWORD *)v28;
          v67 = *(_DWORD *)v28;
          v32 = v28[2];
          if ( v32 == 2 && v29 >= 3u )
          {
            v33 = 76;
            v62 = 76;
            if ( !a4 )
            {
              v33 = v28[28] + 76;
              v62 = v33;
            }
            v34 = (v33 + 7) & 0xFFFFFFF8;
LABEL_49:
            v62 = v34;
            goto LABEL_50;
          }
          v34 = v31;
          v62 = v31;
          if ( v32 == 2 )
          {
            if ( a4 )
              v34 = 64;
            goto LABEL_49;
          }
LABEL_50:
          v35 = *((_DWORD *)v28 + 10);
          if ( (v35 & DWORD2(v81)) != 0
            && (!HIDWORD(v81) || v35 < 0)
            && (unsigned __int16)(v32 - v65) <= (unsigned __int16)v65
            && v29 >= v32 )
          {
            if ( v34 > v59 )
            {
              v24 = 0;
              v59 = 0;
LABEL_66:
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
                v22 = v81;
              }
              goto LABEL_33;
            }
            if ( v32 == 2 && v29 >= 3u )
            {
              *(_DWORD *)v20 = v34;
              *((_DWORD *)v20 + 1) = 3;
              *((_QWORD *)v20 + 1) = *((_QWORD *)Src + 1);
              *((_QWORD *)v20 + 2) = 0LL;
              *((_QWORD *)v20 + 3) = *((_QWORD *)Src + 2);
              *((_QWORD *)v20 + 4) = 0LL;
              v36 = v20 + 20;
              if ( a4 )
              {
                memmove(v36, (char *)Src + 24, *(_DWORD *)Src - (unsigned int)*((unsigned __int16 *)Src + 28) - 24);
                v20[36] = 0;
              }
              else
              {
                memmove(v36, (char *)Src + 24, (unsigned int)(*(_DWORD *)Src - 24));
              }
              v20[37] = 76;
              v28 = (unsigned __int16 *)Src;
            }
            else
            {
              memmove(v20, v28, v34);
              v28 = (unsigned __int16 *)Src;
              if ( *((_WORD *)Src + 2) == 2 && a4 )
              {
                *(_DWORD *)v20 = v34;
                v20[28] = 0;
                v28 = (unsigned __int16 *)Src;
              }
            }
            v59 -= v34;
            v63 += v34;
            v20 = (_WORD *)((char *)v20 + v34);
            v75 = v20;
            v29 = WORD5(v83);
            v22 = v81;
            v30 = *(_QWORD *)Length;
            v12 = v78;
          }
          v22 += v67;
          *(_QWORD *)&v81 = v22;
          v28 = (unsigned __int16 *)((char *)v28 + v67);
          Src = v28;
          v30 -= v67;
          *(_QWORD *)Length = v30;
          v69 = v30;
          v24 = v59;
        }
        if ( v24 )
        {
          v12 = -(int)v12 & 0xFFF;
          if ( (unsigned int)v12 > v30 )
            v12 = (unsigned int)v30;
          v27 = (char *)v28 + (unsigned int)v12;
          Src = v27;
          v22 += (unsigned int)v12;
          *(_QWORD *)&v81 = v22;
          *(_QWORD *)Length = v30 - (unsigned int)v12;
          v69 = *(_QWORD *)Length;
          if ( *(_QWORD *)Length )
            continue;
        }
        goto LABEL_66;
      }
    }
    if ( v63 != 8 )
      goto LABEL_36;
  }
  *(_QWORD *)&v81 = *(_QWORD *)(v60 + 1928);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226191LL, 2818570LL);
  v52 = -1073741105;
  v22 = v81;
  v14 = v56;
LABEL_36:
  *(_QWORD *)(a2 + 56) = v63;
  *v79 = v22;
LABEL_147:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v53 )
  {
    if ( *(_WORD *)v14 == 1794 )
      v43 = (struct _ERESOURCE *)(*(_QWORD *)(v14 + 104) + 64LL);
    else
      v43 = *(struct _ERESOURCE **)(v14 + 8);
    ExReleaseResourceLite(v43);
  }
  if ( v54 )
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 196));
  if ( v55 )
    NtfsReleaseVcb(v7, v60);
  *(_DWORD *)(v7 + 12) &= ~v66;
  v44 = v7;
  if ( a2 != *(_QWORD *)(v7 + 104) )
    v44 = 0LL;
  v45 = v52;
  if ( NtfsStatusDebugFlags
    && v52
    && v52 != 294
    && v52 != 259
    && v52 - 298 > 1
    && v52 < 0xFFFFFFED
    && v52 != -1073741802
    && v52 + 2147483643 > 1
    && v52 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(v44, v52, 2819036LL);
  }
  v46 = 0;
  v47 = 0LL;
  if ( v52 != 259 )
    v47 = a2;
  v48 = 0LL;
  if ( v52 != 259 )
    v48 = a2;
  if ( a2 != *(_QWORD *)(v7 + 104) )
    v7 = 0LL;
  LOBYTE(v46) = (v52 & 0x80000000) == 0;
  LOBYTE(v12) = v47 != 0;
  NtfsExtendedCompleteRequestInternal(v7, v48, v52, v12, v46);
  return v45;
}
