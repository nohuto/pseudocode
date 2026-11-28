/*
 * XREFs of NtfsFindPrefixHashEntry @ 0x1C00EEC90
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00EFA10 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsFindExistingLcb @ 0x1C00029D0 (NtfsFindExistingLcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000BF10 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseHashBucket @ 0x1C0028E2C (NtfsReleaseHashBucket.c)
 *     memcmp @ 0x1C0034450 (memcmp.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     WPP_SF_ @ 0x1C0043B84 (WPP_SF_.c)
 *     WPP_SF_qZ @ 0x1C0049B88 (WPP_SF_qZ.c)
 *     WPP_SF_qqZZ @ 0x1C004A07C (WPP_SF_qqZZ.c)
 */

_QWORD *__fastcall NtfsFindPrefixHashEntry(__int64 a1, _DWORD *a2, __int64 a3, char a4, __int64 a5, UNICODE_STRING *a6)
{
  __int64 v6; // rsi
  _DWORD *v7; // rdi
  __int64 v9; // r15
  PCUNICODE_STRING v10; // r14
  int v11; // ecx
  int v12; // r8d
  unsigned __int16 *Buffer; // rdx
  __int64 Length; // rax
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // r10
  int v17; // eax
  int v19; // eax
  __int64 i; // rbx
  int v21; // ecx
  unsigned int v22; // edx
  int v23; // r8d
  unsigned int v24; // edx
  unsigned int v25; // ecx
  const UNICODE_STRING *v26; // rdx
  __int64 v27; // r13
  __int64 v28; // rax
  unsigned __int16 v29; // r14
  unsigned int v30; // edi
  __int64 v31; // r15
  WCHAR *v32; // rsi
  unsigned __int16 v33; // di
  __int64 v34; // rdx
  WCHAR *v35; // rcx
  _QWORD *v36; // r13
  int v37; // r12d
  unsigned __int16 v38; // cx
  PWCH v39; // r8
  WCHAR *v40; // rdx
  bool v41; // zf
  __int64 v42; // r15
  _DWORD *v43; // rdi
  __int64 v44; // r11
  int v45; // r8d
  unsigned __int16 *v46; // rdx
  int v47; // ebx
  unsigned __int64 v48; // r9
  unsigned __int64 v49; // r10
  __int64 v50; // r11
  _DWORD *v51; // rdi
  int v52; // ecx
  unsigned int v53; // edx
  __int64 j; // rbx
  WCHAR *v55; // r12
  int v56; // r8d
  unsigned int v57; // edx
  unsigned int v58; // ecx
  UNICODE_STRING *v59; // rdx
  __int64 v60; // r13
  __int64 v61; // rax
  unsigned __int16 v62; // r14
  unsigned int v63; // edi
  __int64 v64; // r15
  WCHAR *v65; // rsi
  unsigned __int16 v66; // di
  USHORT v67; // r14
  int v68; // ebx
  UNICODE_STRING *v69; // rdi
  int v70; // edx
  int v71; // r14d
  __int64 v72; // rbx
  __int64 v73; // rdi
  char v74; // r15
  __int64 v75; // rsi
  __int64 v76; // r13
  __int64 v77; // rcx
  _QWORD *v78; // r8
  unsigned int v79; // [rsp+40h] [rbp-108h]
  __int128 v80; // [rsp+48h] [rbp-100h] BYREF
  _QWORD *ExistingLcb; // [rsp+58h] [rbp-F0h]
  unsigned int v82; // [rsp+60h] [rbp-E8h]
  unsigned int v83; // [rsp+64h] [rbp-E4h]
  _DWORD *v84; // [rsp+68h] [rbp-E0h]
  _QWORD *v85; // [rsp+70h] [rbp-D8h]
  WCHAR *v86; // [rsp+78h] [rbp-D0h]
  _QWORD *v87; // [rsp+80h] [rbp-C8h]
  __int64 v88; // [rsp+88h] [rbp-C0h]
  UNICODE_STRING ConstantNameB; // [rsp+90h] [rbp-B8h] BYREF
  UNICODE_STRING v90; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 v91; // [rsp+B0h] [rbp-98h]
  __int64 v92; // [rsp+B8h] [rbp-90h]
  UNICODE_STRING ConstantNameA; // [rsp+C0h] [rbp-88h] BYREF
  UNICODE_STRING v94; // [rsp+D0h] [rbp-78h] BYREF
  __int128 v95; // [rsp+E0h] [rbp-68h] BYREF
  UNICODE_STRING v96; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v97; // [rsp+100h] [rbp-48h]
  __int64 v100; // [rsp+160h] [rbp+18h]

  v100 = a3;
  v6 = a3;
  v7 = a2;
  v9 = *(_QWORD *)(a1 + 96);
  v91 = v9;
  v97 = v9;
  v92 = a3;
  ExistingLcb = 0LL;
  v80 = 0LL;
  v86 = 0LL;
  if ( !a3 )
  {
    v6 = *(_QWORD *)(v9 + 32);
    v100 = v6;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u )
  {
    v10 = a6;
  }
  else
  {
    v10 = a6;
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
      WPP_SF_qqZZ(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_11af5e9cca893cd90edacee8a0f3c1cd_Traceguids,
        a2,
        v6,
        v6 + 624,
        a6);
  }
  v11 = *(_DWORD *)(v6 + 640);
  *(_DWORD *)(a5 + 72) = v11;
  *(_DWORD *)(a5 + 80) = v11;
  if ( v6 == *(_QWORD *)(v9 + 32) )
  {
    v12 = v11;
  }
  else
  {
    v12 = 37 * v11 + *(unsigned __int16 *)(*(_QWORD *)(v9 + 784) + 184LL);
    *(_DWORD *)(a5 + 72) = v12;
  }
  Buffer = (unsigned __int16 *)v10->Buffer;
  Length = v10->Length;
  v15 = 0LL;
  v16 = (unsigned __int64)(Length + 1) >> 1;
  if ( Buffer > (unsigned __int16 *)((char *)Buffer + Length) )
    v16 = 0LL;
  if ( v16 )
  {
    do
    {
      v12 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 784) + 2LL * *Buffer++) + 37 * v12;
      ++v15;
    }
    while ( v15 < v16 );
  }
  *(_DWORD *)(a5 + 72) = (int)abs32(314159269 * v12) % 1000000007;
  v84 = v7 + 4;
  ExAcquirePushLockSharedEx(v7 + 4, 0LL);
  v17 = *(unsigned __int16 *)(v6 + 624);
  if ( !(_WORD)v17 )
  {
    ExReleasePushLockEx(v7 + 4, 0LL);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_11af5e9cca893cd90edacee8a0f3c1cd_Traceguids);
    }
    return 0LL;
  }
  *(_DWORD *)(a5 + 84) = v17;
  *(_DWORD *)(a5 + 76) = v17;
  v19 = v17 + v10->Length;
  *(_DWORD *)(a5 + 76) = v19;
  if ( v6 != *(_QWORD *)(v9 + 32) )
    *(_DWORD *)(a5 + 76) = v19 + 2;
  i = 0LL;
  v21 = *(_DWORD *)(a5 + 72);
  v22 = v21 & (*v7 - 1);
  v79 = v22;
  if ( v22 < v7[1] )
  {
    v22 = v21 & (2 * *v7 - 1);
    v79 = v22;
  }
  v82 = v22 >> 10;
  v83 = v22 & 0x3FF;
  v85 = &v7[2 * (v22 >> 10) + 6];
  v87 = (_QWORD *)(16LL * (v22 & 0x3FF));
  ExAcquirePushLockSharedEx((char *)v87 + *v85 + 8, 0LL);
  while ( 1 )
  {
    v23 = *(_DWORD *)(a5 + 72);
    v24 = 0;
    if ( !i )
    {
      v25 = v23 & (*v7 - 1);
      if ( v25 < v7[1] )
        v25 = v23 & (2 * *v7 - 1);
      i = *(_QWORD *)&v7[2 * (v25 >> 10) + 6] + 16LL * (v25 & 0x3FF);
    }
    for ( i = *(_QWORD *)i; i; i = *(_QWORD *)i )
    {
      ++v24;
      if ( *(_DWORD *)(i + 16) == v23 )
        break;
    }
    if ( v24 > 5 && !v7[2] && *v7 < 0x8000u )
      v7[2] = 1;
    if ( !i )
      break;
    if ( *(_DWORD *)(i + 20) == *(_DWORD *)(a5 + 76) )
    {
      v26 = v10;
      v27 = *(_QWORD *)(i + 8);
      v28 = *(_QWORD *)(v27 + 24);
      v95 = 0LL;
      v29 = *(_WORD *)(v28 + 624);
      if ( v29 )
      {
        if ( v6 == v28 )
        {
          v10 = a6;
          goto LABEL_57;
        }
        ConstantNameB = 0LL;
        ConstantNameA = 0LL;
        v30 = *(unsigned __int16 *)(v6 + 624);
        if ( (unsigned __int16)v30 >= v29 )
          goto LABEL_29;
        v31 = *(_QWORD *)(v6 + 176);
        v32 = *(WCHAR **)(v28 + 632);
        if ( v100 != *(_QWORD *)(v31 + 32) )
        {
          if ( v32[(unsigned __int64)v30 >> 1] == 92 )
          {
            ConstantNameB.Length = v30;
            ConstantNameB.MaximumLength = v30;
            ConstantNameB.Buffer = v32;
            if ( !memcmp(*(const void **)(v100 + 632), v32, v30) )
            {
              v33 = v30 + 2;
              goto LABEL_52;
            }
          }
          v6 = v100;
LABEL_29:
          v7 = a2;
          goto LABEL_30;
        }
        v33 = 2;
LABEL_52:
        v34 = (unsigned __int16)(v29 - v33);
        ConstantNameA.Length = v29 - v33;
        ConstantNameA.MaximumLength = v29 - v33;
        ConstantNameA.Buffer = (WCHAR *)((char *)v32 + v33);
        v10 = a6;
        v7 = a2;
        v6 = v100;
        if ( v34 + 2 < (unsigned __int64)a6->Length )
        {
          v35 = a6->Buffer;
          if ( v35[(unsigned __int64)(unsigned int)v34 >> 1] == 92 )
          {
            ConstantNameB.Length = v34;
            ConstantNameB.MaximumLength = v34;
            ConstantNameB.Buffer = v35;
            if ( FsRtlAreNamesEqual(&ConstantNameA, &ConstantNameB, 1u, *(PCWCH *)(v31 + 784)) )
            {
              LOWORD(v95) = a6->Length - (ConstantNameA.Length + 2);
              WORD1(v95) = v95;
              *((_QWORD *)&v95 + 1) = (char *)a6->Buffer + (unsigned __int16)(ConstantNameA.Length + 2);
              v26 = (const UNICODE_STRING *)&v95;
LABEL_57:
              v7 = a2;
              if ( FsRtlAreNamesEqual((PCUNICODE_STRING)(v27 + 72), v26, 1u, *(PCWCH *)(*(_QWORD *)(v6 + 176) + 784LL)) )
              {
                v36 = *(_QWORD **)(i + 8);
                ExistingLcb = v36;
                v86 = (PWCH)((char *)v10->Buffer + v10->Length);
                *(_DWORD *)(a5 + 84) = 0;
                *(_DWORD *)(a5 + 76) = 0;
                goto LABEL_60;
              }
            }
          }
        }
      }
      else
      {
LABEL_30:
        v10 = a6;
      }
    }
  }
  v36 = ExistingLcb;
LABEL_60:
  v37 = 0;
  if ( v36 )
  {
    v42 = a5;
  }
  else
  {
    ExReleasePushLockEx((char *)v87 + *v85 + 8, 0LL);
    LOWORD(v80) = v10->Length;
    v38 = v80;
    v39 = v10->Buffer;
    v40 = &v39[((unsigned __int64)(unsigned __int16)v80 - 2) >> 1];
    if ( (unsigned __int16)v80 <= 2u )
    {
LABEL_64:
      v42 = a5;
      *(_DWORD *)(a5 + 84) = 0;
      v37 = 0;
    }
    else
    {
      while ( 1 )
      {
        v38 -= 2;
        v41 = *v40 == 92;
        LOWORD(v80) = v38;
        if ( v41 )
          break;
        --v40;
        if ( v38 <= 2u )
          goto LABEL_64;
      }
      *((_QWORD *)&v80 + 1) = v39;
      WORD1(v80) = v38;
      v43 = v84;
      ExReleasePushLockEx(v84, 0LL);
      v44 = v91;
      if ( v6 == *(_QWORD *)(v91 + 32) )
      {
        v45 = *(_DWORD *)(a5 + 80);
      }
      else
      {
        v45 = 37 * *(_DWORD *)(a5 + 80) + *(unsigned __int16 *)(*(_QWORD *)(v91 + 784) + 184LL);
        *(_DWORD *)(a5 + 80) = v45;
        *(_DWORD *)(a5 + 84) += 2;
      }
      v46 = (unsigned __int16 *)*((_QWORD *)&v80 + 1);
      v47 = (unsigned __int16)v80;
      v48 = 0LL;
      v49 = ((unsigned __int64)(unsigned __int16)v80 + 1) >> 1;
      if ( *((_QWORD *)&v80 + 1) > *((_QWORD *)&v80 + 1) + (unsigned __int64)(unsigned __int16)v80 )
        v49 = 0LL;
      if ( v49 )
      {
        v50 = *(_QWORD *)(v44 + 784);
        do
        {
          v45 = *(unsigned __int16 *)(v50 + 2LL * *v46++) + 37 * v45;
          ++v48;
        }
        while ( v48 < v49 );
      }
      *(_DWORD *)(a5 + 80) = (int)abs32(314159269 * v45) % 1000000007;
      *(_DWORD *)(a5 + 84) += v47;
      ExAcquirePushLockSharedEx(v43, 0LL);
      v51 = a2;
      v52 = *(_DWORD *)(a5 + 80);
      v53 = v52 & (*a2 - 1);
      v79 = v53;
      if ( v53 < a2[1] )
      {
        v53 = v52 & (2 * *a2 - 1);
        v79 = v53;
      }
      v82 = v53 >> 10;
      v83 = v53 & 0x3FF;
      v87 = &a2[2 * (v53 >> 10) + 6];
      v88 = 16LL * (v53 & 0x3FF);
      ExAcquirePushLockSharedEx(*v87 + 8LL + v88, 0LL);
      j = 0LL;
      LODWORD(v85) = 0;
      v55 = (WCHAR *)*((_QWORD *)&v80 + 1);
      do
      {
        while ( 2 )
        {
          v42 = a5;
          while ( 1 )
          {
            while ( 1 )
            {
              v56 = *(_DWORD *)(a5 + 80);
              v57 = 0;
              if ( !j )
              {
                v58 = v56 & (*v51 - 1);
                if ( v58 < v51[1] )
                  v58 = v56 & (2 * *v51 - 1);
                j = *(_QWORD *)&v51[2 * (v58 >> 10) + 6] + 16LL * (v58 & 0x3FF);
              }
              for ( j = *(_QWORD *)j; j; j = *(_QWORD *)j )
              {
                ++v57;
                if ( *(_DWORD *)(j + 16) == v56 )
                  break;
              }
              if ( v57 > 5 && !v51[2] && *v51 < 0x8000u )
                v51[2] = 1;
              if ( !j )
              {
                v37 = (int)v85;
                v36 = ExistingLcb;
                goto LABEL_109;
              }
              if ( *(_DWORD *)(j + 20) == *(_DWORD *)(a5 + 84) )
              {
                v59 = (UNICODE_STRING *)&v80;
                v60 = *(_QWORD *)(j + 8);
                v61 = *(_QWORD *)(v60 + 24);
                v96 = 0LL;
                v62 = *(_WORD *)(v61 + 624);
                if ( v62 )
                  break;
              }
            }
            if ( v6 == v61 )
              goto LABEL_105;
            v90 = 0LL;
            v94 = 0LL;
            v63 = *(unsigned __int16 *)(v6 + 624);
            if ( (unsigned __int16)v63 < v62 )
              break;
            v51 = a2;
          }
          v64 = *(_QWORD *)(v6 + 176);
          v65 = *(WCHAR **)(v61 + 632);
          if ( v100 == *(_QWORD *)(v64 + 32) )
          {
            v66 = 2;
            goto LABEL_101;
          }
          if ( v65[(unsigned __int64)v63 >> 1] != 92
            || (v90.Length = v63,
                v90.MaximumLength = v63,
                v90.Buffer = v65,
                memcmp(*(const void **)(v100 + 632), v65, v63)) )
          {
            v6 = v100;
LABEL_78:
            v51 = a2;
            continue;
          }
          break;
        }
        v66 = v63 + 2;
LABEL_101:
        v67 = v62 - v66;
        v94.Length = v67;
        v94.MaximumLength = v67;
        v94.Buffer = (WCHAR *)((char *)v65 + v66);
        v51 = a2;
        v6 = v100;
      }
      while ( (unsigned __int64)v67 + 2 >= (unsigned __int16)v80 || v55[(unsigned __int64)v67 >> 1] != 92 );
      v90.Length = v67;
      v90.MaximumLength = v67;
      v90.Buffer = v55;
      if ( !FsRtlAreNamesEqual(&v94, &v90, 1u, *(PCWCH *)(v64 + 784)) )
        goto LABEL_106;
      v96.Length = v80 - (v94.Length + 2);
      v96.MaximumLength = v96.Length;
      v96.Buffer = (PWCH)(*((_QWORD *)&v80 + 1) + (unsigned __int16)(v94.Length + 2));
      v59 = &v96;
      v42 = a5;
LABEL_105:
      if ( !FsRtlAreNamesEqual((PCUNICODE_STRING)(v60 + 72), v59, 1u, *(PCWCH *)(*(_QWORD *)(v6 + 176) + 784LL)) )
      {
LABEL_106:
        v55 = (WCHAR *)*((_QWORD *)&v80 + 1);
        goto LABEL_78;
      }
      v36 = *(_QWORD **)(j + 8);
      ExistingLcb = v36;
      v37 = a6->Length - (unsigned __int16)v80 - 2;
      v86 = (PWCH)((char *)a6->Buffer + (unsigned __int16)v80 + 2);
      *(_DWORD *)(v42 + 84) = 0;
LABEL_109:
      if ( !v36 )
        ExReleasePushLockEx(*v87 + v88 + 8, 0LL);
    }
  }
  if ( v36 )
  {
    v68 = v37 + *((unsigned __int16 *)v36 + 36) + 2;
    if ( !v37 )
      v68 = *((unsigned __int16 *)v36 + 36);
    v69 = a6;
    *((_QWORD *)&v80 + 1) = (char *)a6->Buffer + (unsigned int)a6->Length - v68;
    LOWORD(v80) = *((_WORD *)v36 + 36);
    WORD1(v80) = v80;
    memmove(*((void **)&v80 + 1), (const void *)v36[10], *((unsigned __int16 *)v36 + 36));
    v70 = a6->Length;
    if ( v68 != v70 )
      memmove(
        a6->Buffer,
        (const void *)(*(_QWORD *)(v36[3] + 632LL)
                     + (unsigned int)*(unsigned __int16 *)(v36[3] + 624LL)
                     - (v70
                      - v68
                      - 2)),
        (unsigned int)(v70 - v68 - 2));
    if ( a4 == 1 && v37 && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL) + 2LL) & 4) == 0 )
    {
      v71 = 16;
    }
    else
    {
      v71 = 0;
      *(_DWORD *)(v42 + 156) &= ~0x400u;
    }
    if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, v36[6], 0LL, v71 | 2u) )
    {
      ExReleasePushLockEx(*(_QWORD *)&a2[2 * v82 + 6] + 8LL + 16LL * v83, 0LL);
      ExReleasePushLockEx(v84, 0LL);
      if ( v92 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v92 + 168), 0);
      *(_QWORD *)(v42 + 96) = v36[6];
    }
    else
    {
      v72 = v36[6];
      v88 = *(_QWORD *)(v36[3] + 168LL);
      v73 = v88;
      v74 = *(_BYTE *)(v36[24] + 65LL);
      v75 = v91 + 656;
      ExAcquirePushLockSharedEx(v91 + 656, 0LL);
      _InterlockedIncrement((volatile signed __int32 *)(v72 + 28));
      _InterlockedIncrement((volatile signed __int32 *)(v73 + 28));
      ExReleasePushLockEx(v75, 0LL);
      if ( v92 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v92 + 168), 0);
        v76 = a5;
        *(_QWORD *)(a5 + 96) = 0LL;
      }
      else
      {
        v76 = a5;
      }
      NtfsReleaseHashBucket((__int64)a2, v79);
      ExReleasePushLockEx(v84, 0LL);
      NtfsAcquireFcbWithPaging(a1, v72, 0LL, v71);
      *(_QWORD *)(v76 + 96) = v72;
      ExistingLcb = NtfsFindExistingLcb(v77, v73, v72, (const void **)&v80, v74, 0);
      ExAcquirePushLockSharedEx(v75, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v72 + 28));
      _InterlockedDecrement((volatile signed __int32 *)(v73 + 28));
      ExReleasePushLockEx(v75, 0LL);
      v36 = ExistingLcb;
      if ( !ExistingLcb )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3080898LL);
      v69 = a6;
    }
    v69->Length = v37;
    v69->MaximumLength = v37;
    v69->Buffer = v86;
  }
  else
  {
    ExReleasePushLockEx(v84, 0LL);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
  {
    v78 = v36 + 9;
    if ( !v36 )
      v78 = 0LL;
    WPP_SF_qZ(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xCu,
      (__int64)&WPP_11af5e9cca893cd90edacee8a0f3c1cd_Traceguids,
      v36,
      v78);
  }
  return v36;
}
