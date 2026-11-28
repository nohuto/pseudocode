/*
 * XREFs of NtfsCheckFileForDelete @ 0x1C00FE43C
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00D2F20 (NtfsRemoveSupersededTarget.c)
 * Callees:
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C000E2B4 (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsGetNextChildScb @ 0x1C000E484 (NtfsGetNextChildScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00C9048 (NtfsDecrementScbCloseCount.c)
 *     NtfsCheckShareAccess @ 0x1C00D2CD0 (NtfsCheckShareAccess.c)
 *     NtfsCreateLcb @ 0x1C00D8A10 (NtfsCreateLcb.c)
 *     NtfsIsFileDeleteable @ 0x1C011F028 (NtfsIsFileDeleteable.c)
 *     NtfsEffectiveMode @ 0x1C0130D00 (NtfsEffectiveMode.c)
 *     TxfCheckForLockConflict @ 0x1C013B280 (TxfCheckForLockConflict.c)
 *     TxfAccessCheck @ 0x1C013D030 (TxfAccessCheck.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C015DD38 (NtfsLoadSecurityDescriptor.c)
 */

__int64 NtfsCheckFileForDelete(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, char a7, ...)
{
  __int64 v8; // r13
  __int64 v9; // r12
  __int64 v10; // rbx
  unsigned int v11; // r10d
  _QWORD *Lcb; // r15
  __int64 v13; // rsi
  char v15; // r14
  unsigned int v16; // ecx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  int v22; // eax
  char IsFileDeleteable; // al
  __int64 v24; // r8
  __int64 v25; // r12
  __int64 v26; // rax
  __int64 v27; // r14
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  char v29; // al
  __int64 v30; // r14
  volatile signed __int32 *NextChildScb; // rax
  __int64 v32; // rcx
  char v33; // cl
  __int64 v34; // r8
  __int64 v35; // rax
  __int64 v36; // rbx
  PGENERIC_MAPPING v37; // rax
  char v38; // r14
  int v39; // esi
  __int64 v40; // rax
  __int64 v41; // rbx
  PGENERIC_MAPPING v42; // rax
  char v43; // [rsp+80h] [rbp-88h]
  unsigned int v44; // [rsp+84h] [rbp-84h] BYREF
  char v45; // [rsp+88h] [rbp-80h]
  int v46; // [rsp+8Ch] [rbp-7Ch] BYREF
  __int128 v47; // [rsp+90h] [rbp-78h] BYREF
  int v48; // [rsp+A0h] [rbp-68h] BYREF
  int v49; // [rsp+A4h] [rbp-64h] BYREF
  _QWORD *v50; // [rsp+A8h] [rbp-60h]
  __int64 v51; // [rsp+B0h] [rbp-58h] BYREF
  volatile signed __int32 *v52; // [rsp+B8h] [rbp-50h]
  __int64 v53; // [rsp+C0h] [rbp-48h]
  char v54; // [rsp+118h] [rbp+10h] BYREF
  __int64 v55; // [rsp+120h] [rbp+18h]
  __int64 v56; // [rsp+128h] [rbp+20h]
  __int64 v57; // [rsp+148h] [rbp+40h] BYREF
  va_list va; // [rsp+148h] [rbp+40h]
  __int64 v59; // [rsp+150h] [rbp+48h]
  __int64 v60; // [rsp+158h] [rbp+50h]
  va_list va1; // [rsp+160h] [rbp+58h] BYREF

  va_start(va1, a7);
  va_start(va, a7);
  v57 = va_arg(va1, _QWORD);
  v59 = va_arg(va1, _QWORD);
  v60 = va_arg(va1, _QWORD);
  v56 = a4;
  v55 = a3;
  v8 = v57;
  v47 = 0LL;
  v53 = *(_QWORD *)(a3 + 168);
  v9 = *(_QWORD *)(a2 + 184);
  LOBYTE(v57) = 1;
  v46 = 0;
  v44 = 0;
  v10 = *(_QWORD *)(a1 + 392);
  v45 = NtfsEffectiveMode(a2);
  v11 = 0;
  v43 = 0;
  v51 = 0LL;
  Lcb = 0LL;
  v50 = 0LL;
  v13 = a5;
  if ( v10 && *(_DWORD *)(a5 + 276) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2034821LL);
    return 3222863873LL;
  }
  v15 = v59;
  if ( (_BYTE)v59 )
  {
    LOWORD(v47) = 2 * *(unsigned __int8 *)(v8 + 80);
    WORD1(v47) = v47;
    *((_QWORD *)&v47 + 1) = v8 + 82;
    Lcb = NtfsCreateLcb(a1, v55, a5, (const void **)&v47, *(_BYTE *)(v8 + 81), (__int64)va);
    v50 = Lcb;
    v44 = NtfsCheckShareAccess(0x10000u, 4LL, 0LL, 8, a6, (__int64)Lcb, 14);
    v11 = 0;
    if ( (v44 & 0x80000000) != 0 )
    {
      v16 = v44;
      if ( NtfsStatusDebugFlags
        && ((v44 - 294) & 0xFFFFFFFA) != 0
        && v44 < 0xFFFFFFED
        && v44 != -1073741802
        && v44 + 2147483643 > 1
        && v44 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v44, 2034865LL);
        return v44;
      }
      return v16;
    }
  }
  if ( v10 )
  {
    v17 = TxfCheckForLockConflict(a1, *(_QWORD *)(v10 + 232), v13, 0x10000, 7, 0, 0);
    v44 = v17;
    v11 = 0;
    if ( v17 >= 0 )
    {
      v18 = *(_QWORD *)(v13 + 320);
      if ( v18 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v18 + 136), 1u);
        v19 = *(_QWORD *)(v13 + 320);
        v20 = v19;
        if ( *(_QWORD *)(v19 + 24) && *(_WORD *)(v19 + 144) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2034900LL);
          v44 = -1073741790;
          v20 = *(_QWORD *)(v13 + 320);
          Lcb = v50;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
        v17 = v44;
        v11 = 0;
      }
    }
    if ( v17 < 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v21 = 2034912LL;
LABEL_42:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v21);
        return 3221225506LL;
      }
      return 3221225506LL;
    }
  }
  v22 = *(_DWORD *)(v13 + 176);
  if ( (v22 & 0x20000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v21 = 2034922LL;
      goto LABEL_42;
    }
    return 3221225506LL;
  }
  if ( (v22 & 0x10000000) == 0 )
    goto LABEL_45;
  v54 = 0;
  if ( !v15 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v21 = 2034935LL;
      goto LABEL_42;
    }
    return 3221225506LL;
  }
  IsFileDeleteable = NtfsIsFileDeleteable(a1, v13, &v54);
  v11 = 0;
  if ( IsFileDeleteable )
  {
LABEL_45:
    if ( (*(_DWORD *)(v13 + 176) & 1) == 0 || (*(_BYTE *)(v9 + 2) & 0x40) != 0 )
    {
      v25 = v56;
    }
    else
    {
      if ( !(_BYTE)v60 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_50:
          v44 = -1073741790;
LABEL_99:
          if ( v43 )
            SeUnlockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
          return v44;
        }
        v24 = 2034973LL;
LABEL_49:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v24);
        goto LABEL_50;
      }
      v25 = v56;
      if ( v45 == 1 && (*(_WORD *)(v56 + 104) & 0x210) == 0 )
      {
        v49 = 0;
        v48 = 0;
        SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
        v43 = 1;
        v26 = *(_QWORD *)(a1 + 392);
        if ( v26 )
          v27 = *(_QWORD *)(v26 + 232);
        else
          LODWORD(v27) = 0;
        FileObjectGenericMapping = IoGetFileObjectGenericMapping();
        v29 = TxfAccessCheck(
                a1,
                v27,
                v13,
                *(_QWORD *)(a1 + 200),
                1,
                0,
                256,
                0,
                0LL,
                (__int64)FileObjectGenericMapping,
                1,
                (__int64)&v49,
                0LL,
                (__int64)&v48,
                0LL);
        v11 = 0;
        if ( !v29 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_50;
          v24 = 2035013LL;
          goto LABEL_49;
        }
      }
    }
    if ( *(_WORD *)(v13 + 188) == 1 )
    {
      v30 = 0LL;
      while ( 1 )
      {
        NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v13, v30, 0);
        v52 = NextChildScb;
        if ( !NextChildScb )
        {
          v25 = v56;
          goto LABEL_73;
        }
        _InterlockedAdd(NextChildScb + 49, 1u);
        v30 = (__int64)v52;
        if ( *((_DWORD *)v52 + 60) == 128 && (v52[124] & 0x40) == 0 )
        {
          if ( TxfCantFlushDefaultReaderImageSection((__int64)v52, MmFlushForDelete) )
            break;
          v32 = *(_QWORD *)(v30 + 272);
          if ( *(_QWORD *)(v32 + 32) )
          {
            if ( !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v32 + 16), MmFlushForDelete) )
              break;
          }
        }
        NtfsDecrementScbCloseCount((_WORD *)v30);
        Lcb = v50;
      }
      NtfsDecrementScbCloseCount((_WORD *)v30);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2035049LL);
      v44 = -1073741790;
      goto LABEL_99;
    }
LABEL_73:
    if ( a7 != (_BYTE)v11 )
    {
      v33 = *(_BYTE *)(v8 + 81);
      if ( (v33 & 3) != 0 )
      {
        if ( (*(_DWORD *)(v13 + 4) & 0x20) != 0 )
        {
          if ( !NtfsStatusDebugFlags )
          {
LABEL_79:
            v44 = -1073741738;
            goto LABEL_99;
          }
          v34 = 2035072LL;
LABEL_78:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, v34);
          goto LABEL_79;
        }
      }
      else if ( Lcb
             || (LOWORD(v47) = 2 * *(unsigned __int8 *)(v8 + 80),
                 WORD1(v47) = v47,
                 *((_QWORD *)&v47 + 1) = v8 + 82,
                 LOBYTE(v57) = v11,
                 Lcb = NtfsCreateLcb(a1, v55, v13, (const void **)&v47, v33, (__int64)va),
                 v11 = 0,
                 Lcb) )
      {
        if ( (*((_DWORD *)Lcb + 1) & 1) != 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_79;
          v34 = 2035109LL;
          goto LABEL_78;
        }
      }
    }
    if ( (*(_BYTE *)(v25 + 104) & 0x10) != 0 )
    {
      v44 = v11;
    }
    else
    {
      if ( v43 == (_BYTE)v11 )
      {
        SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
        v43 = 1;
        v11 = 0;
      }
      v35 = *(_QWORD *)(a1 + 392);
      if ( v35 )
        v36 = *(_QWORD *)(v35 + 232);
      else
        LODWORD(v36) = v11;
      v37 = IoGetFileObjectGenericMapping();
      v38 = v45;
      if ( !(unsigned __int8)TxfAccessCheck(
                               a1,
                               v36,
                               v13,
                               *(_QWORD *)(a1 + 200),
                               1,
                               0,
                               0x10000,
                               0,
                               (__int64)&v51,
                               (__int64)v37,
                               v45,
                               (__int64)&v46,
                               0LL,
                               (__int64)&v44,
                               0LL) )
      {
        v39 = v53;
        if ( !*(_QWORD *)(v53 + 208) )
          NtfsLoadSecurityDescriptor(a1, v53);
        v40 = *(_QWORD *)(a1 + 392);
        if ( v40 )
          v41 = *(_QWORD *)(v40 + 232);
        else
          LODWORD(v41) = 0;
        v42 = IoGetFileObjectGenericMapping();
        TxfAccessCheck(
          a1,
          v41,
          v39,
          *(_QWORD *)(a1 + 200),
          1,
          1,
          64,
          0,
          (__int64)&v51,
          (__int64)v42,
          v38,
          (__int64)&v46,
          0LL,
          (__int64)&v44,
          0LL);
      }
    }
    goto LABEL_99;
  }
  if ( !v54 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v21 = 2034954LL;
      goto LABEL_42;
    }
    return 3221225506LL;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225729LL, 2034950LL);
  return 3221225729LL;
}
