/*
 * XREFs of NtfsFindStartingNode @ 0x1C010A0A0
 * Callers:
 *     NtfsCommonCreate @ 0x1C010BA30 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000C5D0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C000CC40 (NtfsReleaseFcbWithPaging.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     NtfsFindPrefix @ 0x1C0103B50 (NtfsFindPrefix.c)
 *     NtfsFindPrefixHashEntry @ 0x1C0109320 (NtfsFindPrefixHashEntry.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0127C30 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsParseNameForCreate @ 0x1C0157D5C (NtfsParseNameForCreate.c)
 *     NtfsIsReparseRequired @ 0x1C015895C (NtfsIsReparseRequired.c)
 *     NtfsOpenFcbById @ 0x1C0163154 (NtfsOpenFcbById.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C0164478 (NtfsAcquireParentForSystemFile.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C0208EA4 (TxfCheckOpenThroughDeletedComponent.c)
 */

__int64 __fastcall NtfsFindStartingNode(
        __int64 a1,
        __int64 a2,
        UNICODE_STRING *a3,
        _WORD *a4,
        int *a5,
        __int64 *a6,
        _QWORD *a7,
        unsigned __int16 *a8)
{
  int v10; // r10d
  __int64 v11; // r11
  __int64 v12; // rsi
  __int64 v13; // r13
  unsigned __int16 *v14; // r12
  __int128 v15; // xmm0
  __int64 v16; // r15
  char v17; // r8
  int v18; // edx
  unsigned int v19; // edx
  int v20; // ecx
  unsigned __int16 v21; // r10
  __int64 v22; // rcx
  __int64 *v23; // rsi
  __int64 v24; // rdi
  int v25; // ecx
  __int64 v26; // rcx
  __int64 Scb; // rdi
  __int64 v28; // r8
  _QWORD *PrefixHashEntry; // rax
  int v30; // eax
  unsigned __int64 Length; // rax
  __int64 v32; // r15
  __int64 v33; // rdi
  __int64 v34; // rax
  __int64 v35; // rdx
  int v36; // r10d
  int v37; // ecx
  __int64 v38; // rax
  __int64 v39; // rsi
  __int64 v40; // r14
  int v41; // r12d
  int v42; // r15d
  __int64 v43; // r13
  int v44; // eax
  int v45; // eax
  __int64 result; // rax
  int v47; // edx
  __int64 j; // rax
  _QWORD *Prefix; // rax
  __int64 v50; // rdx
  int v51; // r9d
  __int16 v52; // dx
  __int16 v53; // cx
  int v54; // eax
  int v55; // eax
  int v56; // r9d
  unsigned __int16 v57; // r8
  unsigned __int16 v58; // si
  int v59; // edx
  char *PoolWithTag; // rdi
  char *v61; // rdi
  WCHAR *v62; // rdx
  USHORT v63; // cx
  __int64 v64; // rdx
  unsigned __int16 v65; // ax
  unsigned __int16 *v66; // r9
  __int16 i; // dx
  int v68; // ecx
  __int64 v69; // rdx
  __int64 v70; // rax
  __int64 v71; // r8
  __int64 v72; // rcx
  __int64 v73; // r8
  __int16 v74; // ax
  __int16 v75; // cx
  USHORT v76; // cx
  int v77; // [rsp+28h] [rbp-C0h]
  char v78; // [rsp+40h] [rbp-A8h]
  __int64 v79; // [rsp+48h] [rbp-A0h]
  __int64 v80; // [rsp+50h] [rbp-98h]
  int v81[2]; // [rsp+60h] [rbp-88h]
  __int64 v82; // [rsp+68h] [rbp-80h]
  __int64 v83; // [rsp+70h] [rbp-78h]
  __int64 v84; // [rsp+78h] [rbp-70h]
  __int64 v85; // [rsp+80h] [rbp-68h]
  __int64 v86; // [rsp+88h] [rbp-60h]
  __int64 v87; // [rsp+90h] [rbp-58h]
  __int64 v88; // [rsp+98h] [rbp-50h]
  UNICODE_STRING v89; // [rsp+A0h] [rbp-48h] BYREF

  v79 = *(_QWORD *)(a1 + 96);
  v82 = v79;
  v10 = 1;
  v11 = 0LL;
  *(_QWORD *)v81 = 0LL;
  v85 = 0LL;
  v12 = 0LL;
  v83 = 0LL;
  v86 = 0LL;
  v13 = 0LL;
  v80 = 0LL;
  v87 = 0LL;
  v14 = a8 + 8;
  *a4 = 0;
  v15 = *(_OWORD *)(*((_QWORD *)a8 + 4) + 88LL);
  *(_OWORD *)a8 = v15;
  *((_OWORD *)a8 + 1) = v15;
  v16 = *(_QWORD *)(*((_QWORD *)a8 + 4) + 64LL);
  v17 = *(_BYTE *)(*((_QWORD *)a8 + 22) + 19LL);
  v78 = v17;
  if ( v16 )
  {
    v52 = *a8;
    v53 = *a8;
    if ( *a8 && **((_WORD **)a8 + 1) == 58 && (v17 == 3 || v17 == 2) )
    {
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      v52 = *a8;
      v53 = *a8;
    }
    if ( v53 && **((_WORD **)a8 + 1) == 92 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v73 = 679353LL;
      goto LABEL_237;
    }
    v12 = *(_QWORD *)(v16 + 24);
    v83 = v12;
    v86 = v12;
    if ( !v12 )
      goto LABEL_211;
    v79 = *(_QWORD *)(v12 + 176);
    v82 = v79;
    v13 = *(_QWORD *)(v16 + 32);
    v80 = v13;
    v87 = v13;
    v11 = *(_QWORD *)(v12 + 168);
    *(_QWORD *)v81 = v11;
    v85 = v11;
    v54 = *(_DWORD *)(v79 + 4);
    if ( (v54 & 1) == 0 && (!v13 || *(_BYTE *)(v13 + 88) != 4 || (v54 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v13 || (v10 = *(unsigned __int8 *)(v13 + 88), ((v10 - 1) & 0xFFFFFFFB) == 0) )
    {
LABEL_211:
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v73 = 679371LL;
      goto LABEL_237;
    }
    if ( (*(_DWORD *)(v12 + 496) & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 679379LL);
      return 3221225480LL;
    }
    if ( (*(_DWORD *)(v13 + 4) & 2) == 0 )
    {
      if ( (*(_BYTE *)(*((_QWORD *)a8 + 22) + 2LL) & 4) != 0 || v52 )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v73 = 679406LL;
        goto LABEL_237;
      }
      *(_OWORD *)a4 = *(_OWORD *)(v12 + 248);
      *a5 = *(_DWORD *)(v12 + 240);
    }
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(v13 + 100);
    v55 = *(_DWORD *)(v13 + 4);
    if ( (v55 & 8) != 0 )
    {
      *((_DWORD *)a8 + 39) |= 0x40u;
      v55 = *(_DWORD *)(v13 + 4);
    }
    if ( (v55 & 0x20000) != 0 )
      *((_DWORD *)a8 + 39) |= 1u;
  }
  v84 = v11;
  v88 = v11;
  if ( *a8 )
  {
    if ( v10 == 4 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v73 = 679461LL;
      goto LABEL_237;
    }
  }
  else if ( v10 == 1 || v10 == 4 )
  {
    *(_DWORD *)(a1 + 12) |= 0x300u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 679452LL);
  }
  v18 = *((_DWORD *)a8 + 39);
  if ( (v18 & 0x70) == 0x20
    && (!v12
     || (unsigned __int16)(*(_WORD *)v12 - 1795) > 1u
     || (*(_DWORD *)(*(_QWORD *)(v12 + 168) + 16LL) & 0x400) == 0)
    && *a8
    && **((_WORD **)a8 + 1) != 58 )
  {
    if ( v16 )
    {
      if ( v10 == 3 )
      {
LABEL_11:
        v19 = v18 | 0x400;
        goto LABEL_12;
      }
    }
    else if ( *v14 > 2u && *(_WORD *)(*((_QWORD *)a8 + 3) + 2LL) != 58 )
    {
      goto LABEL_11;
    }
  }
  v19 = v18 & 0xFFFFFBFF;
LABEL_12:
  *((_DWORD *)a8 + 39) = v19;
  if ( v16 )
  {
    *((_QWORD *)a8 + 12) = v11;
    if ( (v19 & 0x400) != 0 )
      v56 = 24;
    else
      v56 = 8;
    NtfsAcquireFcbWithPaging(a1, v11, 0LL, v56);
  }
  if ( (*((_DWORD *)a8 + 39) & 0x40) != 0 )
    goto LABEL_17;
  v20 = *a8;
  if ( !v16 )
  {
    if ( !(_WORD)v20 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 679622LL);
      return 3221225530LL;
    }
    if ( **((_WORD **)a8 + 1) != 92 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v73 = 679626LL;
      goto LABEL_237;
    }
    goto LABEL_17;
  }
  if ( !(_WORD)v20 || (v57 = *(_WORD *)(v13 + 16), v57 == 2) || **((_WORD **)a8 + 1) == 58 )
  {
    v21 = 0;
    v58 = 0;
    v57 = *(_WORD *)(v13 + 16);
  }
  else
  {
    v58 = 2;
    v21 = 0;
  }
  v59 = v58 + v20 + v57;
  if ( (v59 & 0xFFFF0000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225523LL;
    v71 = 679561LL;
    goto LABEL_182;
  }
  *v14 = v59;
  a8[9] = v59;
  if ( (_WORD)v59 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag(PoolType, (unsigned __int16)v59, 0x4346744Eu);
    *((_QWORD *)a8 + 3) = PoolWithTag;
    if ( !PoolWithTag )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 679584LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 679584LL);
    }
    memmove(PoolWithTag, *(const void **)(v80 + 24), *(unsigned __int16 *)(v80 + 16));
    v61 = &PoolWithTag[*(unsigned __int16 *)(v80 + 16)];
    if ( v58 )
    {
      *(_WORD *)v61 = 92;
      v61 += 2;
    }
    if ( *a8 )
      memmove(v61, *((const void **)a8 + 1), *a8);
LABEL_17:
    v21 = 0;
    goto LABEL_18;
  }
  *((_QWORD *)a8 + 3) = 0LL;
LABEL_18:
  v22 = *((_QWORD *)a8 + 22);
  if ( (*(_BYTE *)(v22 + 2) & 4) != 0 )
  {
    if ( (*(_DWORD *)(v22 + 16) & 0x200000) == 0 )
    {
      v65 = *v14;
      a8[9] = a8[8];
      a8[34] = v65;
      if ( *a8 && **((_WORD **)a8 + 1) != 58 )
      {
        v66 = a8 + 12;
        if ( *v14 == 2 )
        {
          v21 = 2;
          if ( **(_WORD **)v66 == 92 )
          {
LABEL_149:
            if ( v21 > 2u && *(_WORD *)(*(_QWORD *)v66 + 2 * ((unsigned __int64)v21 >> 1) - 2) == 92 )
            {
              if ( !NtfsStatusDebugFlags )
                return 3221225523LL;
              v71 = 679723LL;
              goto LABEL_182;
            }
            goto LABEL_151;
          }
          v21 = 0;
        }
        for ( i = (*v14 >> 1) - 2; ; --i )
        {
          if ( i < 0 )
          {
            *v14 = 0;
            goto LABEL_151;
          }
          if ( *(_WORD *)(*(_QWORD *)v66 + 2LL * i) == 92 )
            break;
        }
        *v14 = 2 * i;
        v21 = 2 * i;
        if ( i )
          goto LABEL_149;
        *v14 = 2;
        v21 = 2;
LABEL_151:
        if ( !v16 && (v21 <= 2u || *(_WORD *)(*(_QWORD *)v66 + 2LL) == 58) )
          *((_DWORD *)a8 + 39) &= ~0x400u;
        goto LABEL_19;
      }
      if ( NtfsStatusDebugFlags )
      {
        v73 = 679676LL;
        goto LABEL_237;
      }
      return 3221225485LL;
    }
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v73 = 679652LL;
LABEL_237:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v73);
    return 3221225485LL;
  }
LABEL_19:
  *((_DWORD *)a8 + 39) |= 0x2000u;
  v23 = a6;
LABEL_20:
  v24 = *((_QWORD *)a8 + 4);
  *v23 = 0LL;
  if ( (*((_DWORD *)a8 + 39) & 0x2000) == 0 )
  {
    if ( !(unsigned __int8)NtfsParseNameForCreate(a1, a3, v24 + 88, a8, v14, a8, a4, a5) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v71 = 679772LL;
LABEL_182:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, v71);
      }
      return 3221225523LL;
    }
    v68 = *(_DWORD *)(a1 + 4);
    if ( (v68 & 0x10000) == 0 && *a4 && (unsigned __int8)(v78 - 2) <= 1u )
      *(_DWORD *)(a1 + 4) = v68 | 0x10000;
    if ( v16 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v81 + 4LL) & 0x100) != 0
        && (*((_DWORD *)a8 + 39) & 0x40) != 0
        && a8[9]
        && !*v14
        && **((_WORD **)a8 + 3) == 58
        && (unsigned int)(*(_DWORD *)(*(_QWORD *)v81 + 8LL) - 12) > 3 )
      {
        *((_QWORD *)a8 + 12) = *(_QWORD *)v81;
        NtfsAcquireFcbWithPaging(a1, v84, 0LL, 8);
        NtfsAcquireParentForSystemFile(a1, v81[0]);
      }
      else
      {
        *((_QWORD *)a8 + 12) = *(_QWORD *)v81;
        if ( (*((_DWORD *)a8 + 39) & 0x400) != 0 )
          NtfsAcquireFcbWithPaging(a1, v84, 0LL, 24);
        else
          NtfsAcquireFcbWithPaging(a1, v84, 0LL, 8);
      }
    }
  }
  *a3 = *(UNICODE_STRING *)v14;
  *((_DWORD *)a8 + 21) = 0;
  *((_DWORD *)a8 + 19) = 0;
  if ( *(_WORD *)(v24 + 88) )
  {
    v25 = *((_DWORD *)a8 + 39);
    if ( (v25 & 0x10) == 0 || **(_WORD **)(v24 + 96) == 58 )
    {
      if ( v16 )
      {
        if ( (v25 & 0x40) == 0 )
        {
          v62 = (PWCH)((char *)a3->Buffer + *(unsigned __int16 *)(v80 + 16));
          a3->Buffer = v62;
          v63 = a3->Length - *(_WORD *)(v80 + 16);
          a3->Length = v63;
          if ( v63 )
          {
            if ( *v62 == 92 )
            {
              a3->Buffer = v62 + 1;
              a3->Length = v63 - 2;
            }
          }
        }
        *v23 = *(_QWORD *)(v80 + 72);
        Scb = v83;
        if ( a3->Length || (*((_DWORD *)a8 + 39) & 0x400) == 0 )
        {
          v26 = v79;
        }
        else
        {
          ExAcquirePushLockSharedEx(v79 + 656, 0LL);
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a8 + 12) + 28LL));
          ExReleasePushLockEx(v79 + 656, 0LL);
          NtfsReleaseFcbWithPaging(a1, *((_QWORD *)a8 + 12));
          NtfsAcquireFcbWithPaging(a1, *((_QWORD *)a8 + 12), 0LL, 0);
          ExAcquirePushLockSharedEx(v79 + 656, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a8 + 12) + 28LL));
          ExReleasePushLockEx(v79 + 656, 0LL);
          *((_DWORD *)a8 + 39) &= ~0x400u;
          v26 = v82;
          v79 = v82;
          *(_QWORD *)v81 = v85;
          v83 = v86;
          v80 = v87;
          v23 = a6;
        }
      }
      else
      {
        v26 = v79;
        *v23 = *(_QWORD *)(v79 + 240);
        Scb = *(_QWORD *)(v79 + 32);
        ++a3->Buffer;
        a3->Length -= 2;
      }
      *a7 = 0LL;
      if ( (*((_DWORD *)a8 + 39) & 0x400) != 0 )
      {
        v28 = Scb;
        if ( !v16 )
          v28 = 0LL;
        PrefixHashEntry = NtfsFindPrefixHashEntry(a1, (_DWORD *)(v26 + 4976), v28, v78, (__int64)a8, a3);
        if ( PrefixHashEntry )
        {
          *v23 = (__int64)PrefixHashEntry;
          *((_DWORD *)a8 + 39) |= 0x200u;
          if ( !a3->Length )
            goto LABEL_30;
          Scb = PrefixHashEntry[17];
          if ( !Scb )
            Scb = NtfsCreateScb(a1, *((_QWORD *)a8 + 12), 160, (unsigned int)&NtfsFileNameIndex, 1, 0LL, 0LL);
        }
        else if ( v16 )
        {
          *((_DWORD *)a8 + 39) |= 0x1000u;
        }
      }
      if ( !a3->Length || !Scb )
        goto LABEL_30;
      if ( !*((_QWORD *)a8 + 12) )
      {
        v50 = *(_QWORD *)(*(_QWORD *)(v79 + 32) + 168LL);
        *((_QWORD *)a8 + 12) = v50;
        if ( (*((_DWORD *)a8 + 39) & 0x400) != 0 )
          v51 = 16;
        else
          v51 = 0;
        NtfsAcquireFcbWithPaging(a1, v50, 0LL, v51);
      }
      v89 = *a3;
      Prefix = NtfsFindPrefix(a1, Scb, (__int64)a8, a7, &v89, a3);
      if ( Prefix )
      {
        *v23 = (__int64)Prefix;
      }
      else if ( !v16 || *a3->Buffer == 58 || (*(_DWORD *)(*(_QWORD *)(Scb + 168) + 176LL) & 0x10000000) == 0 )
      {
        goto LABEL_30;
      }
      *((_DWORD *)a8 + 39) |= 0x200u;
LABEL_30:
      v30 = *((_DWORD *)a8 + 39);
      if ( (v30 & 0x400) != 0 && v78 != 1 && ((v30 & 0x200) == 0 || !(unsigned __int8)NtfsIsReparseRequired(a1, a8, a3)) )
      {
        v72 = *((_QWORD *)a8 + 12);
        if ( (*(_DWORD *)(v72 + 4) & 8) == 0
          || (*(_DWORD *)(v72 + 176) & 0x10000000) != 0
          || !a3->Length
          || *a3->Buffer == 58 )
        {
          ExAcquirePushLockSharedEx(v79 + 656, 0LL);
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a8 + 12) + 28LL));
          ExReleasePushLockEx(v79 + 656, 0LL);
          NtfsReleaseFcbWithPaging(a1, *((_QWORD *)a8 + 12));
          NtfsAcquireFcbWithPaging(a1, *((_QWORD *)a8 + 12), 0LL, 8);
          ExAcquirePushLockSharedEx(v79 + 656, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a8 + 12) + 28LL));
          ExReleasePushLockEx(v79 + 656, 0LL);
          *((_DWORD *)a8 + 39) &= ~0x400u;
          v79 = v82;
          *(_QWORD *)v81 = v85;
          v83 = v86;
          v80 = v87;
        }
      }
      goto LABEL_31;
    }
  }
  if ( v16 )
  {
    *v23 = *(_QWORD *)(v80 + 72);
    if ( !*(_WORD *)(v24 + 88) )
    {
LABEL_136:
      a3->Length = 0;
      goto LABEL_31;
    }
    if ( (*((_DWORD *)a8 + 39) & 0x40) == 0 )
    {
      v74 = *(_WORD *)(v80 + 16);
      v75 = 0;
      if ( v74 != 2 )
        v75 = 2;
      v76 = v74 + v75;
      a3->Buffer = (PWCH)((char *)a3->Buffer + v76);
      if ( a3->Length < v76 )
        goto LABEL_136;
      a3->Length -= v76;
    }
  }
  else
  {
    *v23 = *(_QWORD *)(v79 + 240);
    ++a3->Buffer;
    a3->Length -= 2;
  }
LABEL_31:
  Length = a3->Length;
  if ( (_WORD)Length )
  {
    v47 = *((_DWORD *)a8 + 39);
    if ( (v47 & 0x2000) != 0 )
    {
      for ( j = (Length >> 1) - 1; j >= 0; --j )
      {
        if ( a3->Buffer[j] == 58 )
        {
          *((_DWORD *)a8 + 39) = v47 & 0xFFFFDFFF;
          v69 = *((_QWORD *)a8 + 12);
          if ( v69 )
          {
            NtfsReleaseFcbWithPaging(a1, v69);
            *((_QWORD *)a8 + 12) = 0LL;
          }
          *a7 = 0LL;
          goto LABEL_20;
        }
      }
    }
  }
  if ( *((_QWORD *)a8 + 12) )
  {
    v32 = a1;
  }
  else
  {
    if ( v16 )
      v64 = v88;
    else
      v64 = *(_QWORD *)(*(_QWORD *)(v79 + 32) + 168LL);
    *((_QWORD *)a8 + 12) = v64;
    v32 = a1;
    if ( (*((_DWORD *)a8 + 39) & 0x400) != 0 )
      NtfsAcquireFcbWithPaging(a1, v64, 0LL, 24);
    else
      NtfsAcquireFcbWithPaging(a1, v64, 0LL, 8);
  }
  v33 = *((_QWORD *)a8 + 12);
  if ( v33 )
  {
    v34 = *((_QWORD *)a8 + 29);
    if ( v34 )
    {
      if ( *(_WORD *)v34 >= 8u
        && (*(_DWORD *)(v34 + 4) & 0x10) != 0
        && (*(_DWORD *)(v33 + 176) & 0x10000000) != 0
        && (*(_DWORD *)(v33 + 16) & 0x400) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226682LL, 680263LL);
        return 3221226682LL;
      }
    }
  }
  v35 = *v23;
  if ( (*v23
     && ((*(_DWORD *)(v35 + 4) & 1) != 0
      || (*(_BYTE *)(*(_QWORD *)(v35 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v35 + 48) + 4LL) & 0x20) != 0)
     || !*(_WORD *)(v33 + 188))
    && *a8
    && !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(v32, a8, *((_QWORD *)a8 + 12)) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 680277LL);
    return 3221225558LL;
  }
  *(_OWORD *)(*((_QWORD *)a8 + 4) + 88LL) = *(_OWORD *)v14;
  if ( !a3->Length )
  {
    v36 = a1;
    v37 = *(_DWORD *)(a1 + 428);
    if ( (v37 & 0x80008) == 0 )
    {
      if ( *v23 )
      {
        v38 = *(_QWORD *)(*v23 + 24);
        if ( v38 )
        {
          if ( *(int *)(*(_QWORD *)(v38 + 168) + 176LL) < 0 )
            goto LABEL_279;
        }
      }
      v39 = *((_QWORD *)a8 + 23);
      v40 = *(_QWORD *)(v33 + 328);
      v41 = 0;
      v42 = 0;
      v43 = 0LL;
      if ( !v39 )
        v39 = 1LL;
      if ( v40 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v40 + 136), 1u);
        if ( (*(_DWORD *)(v40 + 4) & 0x200000) != 0 )
          LOBYTE(v41) = *(_WORD *)(v33 + 188) != 0;
        v42 = *(_DWORD *)(v40 + 20);
        v70 = *(_QWORD *)(v40 + 24);
        if ( v70 )
          v43 = *(_QWORD *)(v70 + 232);
        ExReleaseResourceLite(*(PERESOURCE *)(v40 + 136));
        v36 = a1;
        v37 = *(_DWORD *)(a1 + 428);
      }
      if ( (v37 & 0x80008) != 0 )
      {
        v45 = *(unsigned __int16 *)(v33 + 188);
      }
      else
      {
        v44 = v39 == 1 || v39 != v43 ? *(unsigned __int16 *)(v33 + 188) - v42 : *(unsigned __int16 *)(v33 + 188);
        v45 = v44 - v41;
      }
      if ( !v45 )
      {
LABEL_279:
        if ( *a8 && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v33 + 320) + 132LL), 4, 4) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 680323LL);
          return 3221225506LL;
        }
      }
    }
    if ( *a4 <= 0x1FEu )
    {
      v77 = *a5;
      if ( (*((_DWORD *)a8 + 39) & 0x40) == 0 )
        return NtfsOpenExistingPrefixFcb(v36, (__int64)a4, v77, (__int64)a8);
      result = NtfsOpenFcbById(v36, (__int64)a4, v77, (__int64)a8);
      if ( (_DWORD)result != 259 && (_DWORD)result != 871 && (*(_BYTE *)(*((_QWORD *)a8 + 22) + 2LL) & 4) == 0 )
        *(_WORD *)(*((_QWORD *)a8 + 4) + 90LL) = 0;
      return result;
    }
    if ( NtfsStatusDebugFlags )
    {
      v71 = 680334LL;
      goto LABEL_182;
    }
    return 3221225523LL;
  }
  if ( !*v23 )
    return 0LL;
  result = 0LL;
  if ( (*(_BYTE *)(*(_QWORD *)(*v23 + 192) + 65LL) & 3) == 2 )
    *((_DWORD *)a8 + 39) |= 1u;
  return result;
}
