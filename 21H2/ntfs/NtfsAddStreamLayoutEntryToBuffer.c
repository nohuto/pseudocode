/*
 * XREFs of NtfsAddStreamLayoutEntryToBuffer @ 0x1C00CD1F0
 * Callers:
 *     NtfsQueryFileLayoutWorker @ 0x1C00CC870 (NtfsQueryFileLayoutWorker.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0005E80 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0006FD0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     Feature_1277133112__private_IsEnabledDeviceUsage @ 0x1C0035364 (Feature_1277133112__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6828 (NtfsPreloadAllocationInternal.c)
 *     NtfsMapAttributeValue @ 0x1C014F3C8 (NtfsMapAttributeValue.c)
 *     NtfsQueryEaSimpleScan @ 0x1C0150014 (NtfsQueryEaSimpleScan.c)
 */

__int64 __fastcall NtfsAddStreamLayoutEntryToBuffer(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  int v8; // edi
  size_t v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r14
  unsigned __int16 *v12; // rdx
  int v13; // r9d
  unsigned int *v14; // r10
  unsigned int v15; // edx
  void *v16; // rdi
  __int64 v17; // rbx
  unsigned int v18; // r13d
  unsigned int v19; // eax
  __int64 v20; // r8
  _WORD *v21; // rdi
  unsigned __int64 v22; // rdi
  unsigned int v23; // r8d
  unsigned int v24; // r13d
  unsigned int v25; // eax
  unsigned int v26; // r9d
  unsigned int v27; // eax
  __int64 v28; // rdx
  char NextNtfsMcbEntry; // al
  char v30; // al
  __int64 v31; // rcx
  int *v32; // r8
  int v33; // edx
  const UNICODE_STRING *v34; // rbx
  unsigned int v35; // edx
  unsigned int v36; // eax
  unsigned __int16 *v37; // rax
  unsigned int v38; // ecx
  unsigned int v39; // eax
  unsigned int v40; // eax
  int v41; // r12d
  __m128i v42; // xmm0
  __int64 v43; // rbx
  NTSTATUS v44; // eax
  unsigned int v45; // eax
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rcx
  int v49; // r8d
  int v50; // ecx
  __int16 v51; // r8
  int v52; // ecx
  int v54; // [rsp+50h] [rbp-158h]
  char v55; // [rsp+54h] [rbp-154h]
  unsigned int v56; // [rsp+58h] [rbp-150h]
  int v57; // [rsp+64h] [rbp-144h]
  ULONG v58; // [rsp+68h] [rbp-140h] BYREF
  int v59; // [rsp+6Ch] [rbp-13Ch]
  int v60; // [rsp+70h] [rbp-138h]
  void *Src; // [rsp+78h] [rbp-130h] BYREF
  unsigned int v62; // [rsp+80h] [rbp-128h]
  unsigned int v63; // [rsp+84h] [rbp-124h]
  unsigned __int64 v64; // [rsp+88h] [rbp-120h]
  PVOID Bcb; // [rsp+90h] [rbp-118h] BYREF
  LONGLONG v66; // [rsp+98h] [rbp-110h] BYREF
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+A0h] [rbp-108h]
  int v68; // [rsp+A8h] [rbp-100h]
  LONGLONG v69; // [rsp+B0h] [rbp-F8h] BYREF
  LONGLONG v70; // [rsp+B8h] [rbp-F0h] BYREF
  _DWORD *v71; // [rsp+C0h] [rbp-E8h]
  int v72[2]; // [rsp+C8h] [rbp-E0h] BYREF
  const UNICODE_STRING *v73; // [rsp+D0h] [rbp-D8h]
  __int64 v74; // [rsp+D8h] [rbp-D0h]
  __int64 v75; // [rsp+E0h] [rbp-C8h]
  _DWORD *v76; // [rsp+E8h] [rbp-C0h]
  __m128i v77; // [rsp+F0h] [rbp-B8h]
  char v78; // [rsp+100h] [rbp-A8h] BYREF
  _QWORD v79[19]; // [rsp+110h] [rbp-98h] BYREF

  v56 = 0;
  v8 = 0;
  Src = 0LL;
  v9 = 0LL;
  v74 = 0LL;
  v57 = 0;
  LOWORD(v60) = 0;
  Bcb = 0LL;
  ReparseBuffer = 0LL;
  v55 = 0;
  memset(v79, 0, 0x58uLL);
  v59 = 0;
  v68 = a6 & 4;
  v11 = *(_QWORD *)(a2 + 24);
  v75 = v11;
  v12 = (unsigned __int16 *)(a5 + 248);
  v73 = (const UNICODE_STRING *)(a5 + 248);
  v13 = *(unsigned __int16 *)(a5 + 248);
  v14 = (unsigned int *)(a5 + 240);
  v71 = (_DWORD *)(a5 + 240);
  if ( (_WORD)v13 || *v14 != 128 )
  {
    v15 = *v14;
    if ( *v14 != 160
      || (v10 = *(unsigned int *)(*(_QWORD *)a2 + 12LL), (v10 & 0x10) == 0)
      || (v10 = 8LL, (_WORD)v13 != 8)
      || (v71 = (_DWORD *)(a5 + 240), v10 = **(_QWORD **)(a5 + 256), v10 != 0x30003300490024LL) )
    {
      v16 = (void *)(*(_QWORD *)(*(_QWORD *)(a5 + 176) + 4712LL) + 160LL * ((v15 >> 4) - 1));
      Src = v16;
      v17 = -1LL;
      do
        ++v17;
      while ( *((_WORD *)v16 + v17) );
      v9 = (unsigned int)(2 * v17);
      v8 = v9 + v13 + 4;
      v71 = (_DWORD *)(a5 + 240);
    }
    v12 = (unsigned __int16 *)(a5 + 248);
  }
  v18 = (v8 + 55) & 0xFFFFFFF8;
  v19 = *(_DWORD *)(a2 + 44);
  if ( v19 < v18 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_15:
      v56 = -1073741789;
LABEL_126:
      v43 = a3;
      goto LABEL_127;
    }
    v20 = 1198915LL;
LABEL_14:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, v20);
    goto LABEL_15;
  }
  *(_DWORD *)(a2 + 44) = v19 - v18;
  *(_DWORD *)(a2 + 48) += v18;
  *(_BYTE *)(a2 + 33) = 1;
  *(_DWORD *)(v11 + 44) = v8;
  if ( v8 )
  {
    *(_WORD *)(v11 + 48) = 58;
    v64 = v11 + 50;
    memmove((void *)(v11 + 50), *(const void **)(a5 + 256), *v12);
    v21 = (_WORD *)(*(unsigned __int16 *)(a5 + 248) + v11 + 50);
    *v21 = 58;
    memmove(v21 + 1, Src, v9);
    v22 = ((unsigned __int64)v21 + v9 + 9) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  else
  {
    v22 = (v11 + 55) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  v64 = v22;
  *(_BYTE *)(a2 + 33) = 0;
  *(_BYTE *)(a2 + 33) = 1;
  *(_DWORD *)(v11 + 12) = 0;
  *(_BYTE *)(a2 + 33) = 0;
  if ( !v68 && (**(_DWORD **)(a2 + 64) & 8) != 0 )
  {
    v70 = 0LL;
    v69 = 0LL;
    v66 = 0LL;
    *(_QWORD *)v72 = 0LL;
    v62 = 0;
    v58 = 0;
    Src = 0LL;
    NtfsPreloadAllocationInternal(a1, a5, 0, 0, a7, 0LL);
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a5 + 384, 0LL, 0LL, (LONGLONG *)v72, &v69, &v66, (__int64 *)&Src, &v58) )
    {
      v23 = 0;
      v63 = 0;
      v24 = v18 + 24;
      v25 = *(_DWORD *)(a2 + 44);
      if ( v25 >= 0x18 )
      {
        *(_DWORD *)(a2 + 44) = v25 - 24;
        *(_DWORD *)(a2 + 48) += 24;
        *(_BYTE *)(a2 + 33) = 1;
        *(_DWORD *)v22 = 3;
        *(_BYTE *)(a2 + 33) = 0;
        *(_BYTE *)(a2 + 33) = 1;
        v70 = *(_QWORD *)v72 - v66;
        *(_QWORD *)(v22 + 16) = *(_QWORD *)v72 - v66;
        *(_DWORD *)(v22 + 8) = 0;
        *(_BYTE *)(a2 + 33) = 0;
        v26 = 0;
        v62 = 0;
        while ( 1 )
        {
          v27 = *(_DWORD *)(a2 + 44);
          if ( v27 < 0x10 )
            break;
          *(_DWORD *)(a2 + 44) = v27 - 16;
          *(_DWORD *)(a2 + 48) += 16;
          *(_BYTE *)(a2 + 33) = 1;
          v28 = 2LL * v26;
          *(_QWORD *)(v22 + 8 * v28 + 24) = v70 + v66;
          *(_QWORD *)(v22 + 8 * v28 + 32) = v69;
          v63 = v23 + 1;
          *(_BYTE *)(a2 + 33) = 0;
          if ( v69 != -1 )
            v74 += v66;
          v62 = v26 + 1;
          NextNtfsMcbEntry = NtfsGetNextNtfsMcbEntry(a5 + 384, (__int64 *)&Src, ++v58, &v70, &v69, &v66);
          v23 = v63;
          v26 = v62;
          if ( !NextNtfsMcbEntry )
          {
            v58 = 0;
            v30 = NtfsGetNextNtfsMcbEntry(a5 + 384, (__int64 *)&Src, 0xFFFFFFFF, &v70, &v69, &v66);
            v23 = v63;
            v26 = v62;
            if ( !v30 )
            {
              v58 = -1;
              *(_BYTE *)(a2 + 33) = 1;
              v31 = 16LL * v23;
              v18 = v31 + v24;
              *(_DWORD *)(v22 + 8) = v23;
              *(_DWORD *)(v11 + 12) = v22 - v11;
              *(_BYTE *)(a2 + 33) = 0;
              v22 = (v31 + v22 + 31) & 0xFFFFFFFFFFFFFFF8uLL;
              v64 = v22;
              goto LABEL_34;
            }
          }
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_15;
        v20 = 1199116LL;
      }
      else
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_15;
        v20 = 1199059LL;
      }
      goto LABEL_14;
    }
  }
LABEL_34:
  *(_BYTE *)(a2 + 33) = 1;
  v76 = (_DWORD *)(v11 + 32);
  *(_DWORD *)(v11 + 32) = 0;
  *(_BYTE *)(a2 + 33) = 0;
  v32 = *(int **)(a2 + 64);
  v33 = *v32;
  if ( (*v32 & 0x80u) == 0 )
  {
LABEL_102:
    *(_BYTE *)(a2 + 33) = 1;
    *(_QWORD *)v11 = 1LL;
    *(_DWORD *)(v11 + 36) = *v71;
    *(_QWORD *)(v11 + 24) = *(_QWORD *)(a5 + 32);
    v46 = *(_QWORD *)(a5 + 176);
    if ( a5 == *(_QWORD *)(v46 + 88) )
    {
      v47 = v74 << *(_BYTE *)(v46 + 488);
    }
    else if ( v68 )
    {
      *(_QWORD *)(v11 + 24) = *(unsigned int *)(a4 + 16);
      v47 = (*(_DWORD *)(a4 + 16) + 7) & 0xFFFFFFF8;
    }
    else
    {
      v47 = *(_QWORD *)(a5 + 456);
    }
    *(_QWORD *)(v11 + 16) = v47;
    *(_DWORD *)(v11 + 8) = 0;
    v48 = *(_QWORD *)(a5 + 168);
    if ( (*(_DWORD *)(v48 + 4) & 4) != 0
      || (v49 = *(_DWORD *)(v48 + 8), (unsigned int)(v49 - 1) <= 2)
      || (unsigned int)(v49 - 6) <= 1
      || (v50 = 0, v49 == 8) )
    {
      *(_DWORD *)(v11 + 8) = 1;
      v50 = 1;
    }
    if ( (*(_DWORD *)(a5 + 496) & 2) != 0 )
    {
      v50 |= 2u;
      *(_DWORD *)(v11 + 8) = v50;
    }
    if ( v57 == 1 )
      *(_DWORD *)(v11 + 8) = v50 | 0x10;
    *(_DWORD *)(v11 + 40) = 0;
    v51 = *(_WORD *)(a5 + 444);
    v52 = 0;
    if ( v51 < 0 )
    {
      *(_DWORD *)(v11 + 40) = 512;
      v51 = *(_WORD *)(a5 + 444);
      v52 = 512;
    }
    if ( (_BYTE)v51 )
    {
      v52 |= 0x800u;
      *(_DWORD *)(v11 + 40) = v52;
      v51 = *(_WORD *)(a5 + 444);
    }
    if ( (v51 & 0x4000) != 0 )
      *(_DWORD *)(v11 + 40) = v52 | 0x4000;
    *(_DWORD *)(v11 + 8) |= a6;
    v10 = *(_QWORD *)(a2 + 16);
    if ( v10 )
    {
      *(_DWORD *)(v10 + 4) = v11 - v10;
    }
    else
    {
      v10 = *(_QWORD *)a2;
      *(_DWORD *)(*(_QWORD *)a2 + 28LL) = v11 - *(_QWORD *)a2;
    }
    *(_BYTE *)(a2 + 33) = 0;
    *(_QWORD *)(a2 + 16) = v11;
    *(_QWORD *)(a2 + 24) = v11 + v18;
    ++*(_DWORD *)(a2 + 40);
    goto LABEL_126;
  }
  v54 = 8;
  v10 = (unsigned int)(*v71 - 128);
  if ( *v71 == 128 )
  {
    if ( (v33 & 0x2000) != 0 )
    {
      v35 = 24;
      v45 = *(_DWORD *)(a2 + 44);
      if ( v45 < 0x18 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_15;
        v20 = 1199280LL;
        goto LABEL_14;
      }
      v18 += 24;
      *(_DWORD *)(a2 + 44) = v45 - 24;
      *(_DWORD *)(a2 + 48) += 24;
      v57 = 1;
      *(_BYTE *)(a2 + 33) = 1;
      *(_WORD *)(v22 + 8) = 24;
      *(_QWORD *)(v22 + 16) = *(_QWORD *)(a5 + 40);
      goto LABEL_45;
    }
    goto LABEL_52;
  }
  v10 = (unsigned int)(*v71 - 192);
  if ( *v71 != 192 )
  {
    v10 = (unsigned int)(*v71 - 224);
    if ( *v71 != 224 )
    {
      if ( *v71 == 256 )
      {
        if ( (v33 & 0x100) != 0 )
        {
          v34 = (const UNICODE_STRING *)(a5 + 248);
          if ( RtlEqualUnicodeString(&NtfsDSCString, (PCUNICODE_STRING)(a5 + 248), 1u) )
          {
            v35 = 16;
            v36 = *(_DWORD *)(a2 + 44);
            if ( v36 < 0x10 )
            {
              if ( !NtfsStatusDebugFlags )
                goto LABEL_15;
              v20 = 1199221LL;
              goto LABEL_14;
            }
            v18 += 16;
            *(_DWORD *)(a2 + 44) = v36 - 16;
            *(_DWORD *)(a2 + 48) += 16;
            v57 = 1;
            *(_BYTE *)(a2 + 33) = 1;
            *(_DWORD *)(v22 + 8) = *(unsigned __int8 *)(*(_QWORD *)(a5 + 168) + 232LL);
            *(_DWORD *)(v22 + 12) = *(_DWORD *)(*(_QWORD *)(a5 + 168) + 236LL);
LABEL_45:
            *(_BYTE *)(a2 + 33) = 0;
            goto LABEL_53;
          }
          v32 = *(int **)(a2 + 64);
        }
        else
        {
          v34 = v73;
        }
        if ( ((*v32 & 0x400) == 0 || !RtlEqualUnicodeString(&NtfsEfsName, v34, 1u))
          && (**(_DWORD **)(a2 + 64) & 0x200) != 0 )
        {
          RtlEqualUnicodeString(&NtfsTxfAttrName, v34, 1u);
        }
      }
      goto LABEL_52;
    }
    if ( (v33 & 0x8000) != 0 )
    {
      v54 = 24;
      if ( *(_DWORD *)(a2 + 44) < 0x18u )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_15;
        v20 = 1199408LL;
        goto LABEL_14;
      }
      LODWORD(v73) = 24;
      v55 = 1;
      if ( (unsigned __int8)NtfsLookupInFileRecord(a1, *(_QWORD *)(a5 + 168), 0LL, 0LL, 0, 0LL, 0, (__int64)v79) )
      {
        Src = (void *)(v79[0] + *(unsigned __int16 *)(v79[0] + 20LL));
        if ( !(unsigned int)Feature_1277133112__private_IsEnabledDeviceUsage() )
        {
          v37 = (unsigned __int16 *)Src;
          v38 = *((_DWORD *)Src + 1);
          goto LABEL_63;
        }
        NtfsMapAttributeValue(a1, (__int64)&Bcb, a3);
        v59 = 1;
        v37 = (unsigned __int16 *)Src;
        v38 = *((_DWORD *)Src + 1);
        if ( !v38 )
        {
LABEL_63:
          if ( v38 )
          {
            v39 = *v37 + 4;
            if ( v38 <= v39 )
              v38 = v39;
            v60 = v38;
            v40 = ((v38 + 7) & 0xFFFFFFF8) + 24;
            v54 = v40;
            v10 = *(unsigned int *)(a2 + 44);
            if ( (unsigned int)v10 < v40 )
            {
              if ( !NtfsStatusDebugFlags )
                goto LABEL_15;
              v20 = 1199468LL;
              goto LABEL_14;
            }
            v18 += v40;
            *(_DWORD *)(a2 + 44) = v10 - v40;
            *(_DWORD *)(a2 + 48) += v40;
            *(_QWORD *)v72 = (v22 + 31) & 0xFFFFFFFFFFFFFFF8uLL;
            if ( !(unsigned int)Feature_1277133112__private_IsEnabledDeviceUsage() )
            {
              NtfsMapAttributeValue(a1, (__int64)&Bcb, a3);
              v59 = 1;
            }
            *(_BYTE *)(a2 + 33) = 1;
            v41 = v72[0];
            v77 = *(__m128i *)NtfsQueryEaSimpleScan(
                                (unsigned int)&v78,
                                0,
                                (_DWORD)ReparseBuffer,
                                (_DWORD)Src,
                                *(__int64 *)v72,
                                v60,
                                0,
                                0);
            v42 = v77;
            *(_BYTE *)(a2 + 33) = 0;
            if ( _mm_cvtsi128_si32(v42) >= 0 )
            {
              *(_BYTE *)(a2 + 33) = 1;
              *(_WORD *)(v22 + 8) = 24;
              *(_DWORD *)(v22 + 12) = v77.m128i_i32[2];
              *(_DWORD *)(v22 + 16) = v41 - v22;
              *(_BYTE *)(a2 + 33) = 0;
              v57 = 1;
            }
            else if ( !NtfsStatusDebugFlags
                   || ((v77.m128i_i32[0] - 294) & 0xFFFFFFFA) == 0 && v77.m128i_i32[0] != 295
                   || v77.m128i_i32[0] >= 0xFFFFFFED
                   || v77.m128i_i32[0] == -1073741802
                   || (unsigned int)(v77.m128i_i32[0] + 2147483643) <= 1
                   || v77.m128i_i32[0] == 259
                   || v77.m128i_i32[0] == -1073741608 )
            {
              v22 = v64;
              v11 = v75;
            }
            else
            {
              NtfsStatusTraceAndDebugInternal(0LL, v77.m128i_u32[0], 1199511LL);
              v22 = v64;
              v11 = v75;
            }
          }
        }
      }
    }
LABEL_52:
    v35 = v54;
    goto LABEL_53;
  }
  if ( (v33 & 0x4000) == 0 )
  {
LABEL_96:
    v35 = v54;
LABEL_53:
    if ( v57 == 1 )
    {
      *(_BYTE *)(a2 + 33) = 1;
      *(_QWORD *)v22 = 1LL;
      *v76 = v22 - v11;
      *(_BYTE *)(a2 + 33) = 0;
      v64 = (v35 + v22 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    }
    goto LABEL_102;
  }
  if ( *(_DWORD *)(a2 + 44) < 0x18u )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_15;
    v20 = 1199320LL;
    goto LABEL_14;
  }
  LODWORD(v73) = 24;
  v43 = a3;
  NtfsMapAttributeValue(a1, (__int64)&Bcb, a3);
  v59 = 1;
  v44 = FsRtlValidateReparsePointBuffer(0, ReparseBuffer);
  if ( v44 == -1073741192 )
  {
    v60 = 1;
  }
  else if ( v44 == -1073741194 )
  {
    LOWORD(v60) = 2;
  }
  v54 = 24;
  v10 = *(unsigned int *)(a2 + 44);
  if ( (unsigned int)v10 >= 0x18 )
  {
    v18 += 24;
    *(_DWORD *)(a2 + 44) = v10 - 24;
    *(_DWORD *)(a2 + 48) += 24;
    *(_BYTE *)(a2 + 33) = 1;
    memmove((void *)((v22 + 31) & 0xFFFFFFFFFFFFFFF8uLL), ReparseBuffer, 0LL);
    *(_WORD *)(v22 + 8) = 24;
    *(_WORD *)(v22 + 10) = v60;
    *(_DWORD *)(v22 + 12) = 0;
    *(_DWORD *)(v22 + 16) = ((v22 + 31) & 0xFFFFFFF8) - v22;
    *(_BYTE *)(a2 + 33) = 0;
    v57 = 1;
    goto LABEL_96;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1199356LL);
  v56 = -1073741789;
LABEL_127:
  if ( v55 )
    NtfsCleanupAttributeContext(v10, v79);
  if ( v59 )
  {
    if ( !*(_QWORD *)(v43 + 16) )
    {
      *(_QWORD *)(v43 + 16) = Bcb;
LABEL_134:
      Bcb = 0LL;
      goto LABEL_135;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      goto LABEL_134;
    }
  }
LABEL_135:
  if ( NtfsStatusDebugFlags && v56 )
    NtfsStatusTraceAndDebugInternal(0LL, v56, 1199693LL);
  return v56;
}
