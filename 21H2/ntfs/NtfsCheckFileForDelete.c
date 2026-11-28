/*
 * XREFs of NtfsCheckFileForDelete @ 0x1C01363F4
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C0135C58 (NtfsRemoveSupersededTarget.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C0016A04 (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsGetNextChildScb @ 0x1C0016BD4 (NtfsGetNextChildScb.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00CB1C8 (NtfsDecrementScbCloseCount.c)
 *     NtfsCreateLcb @ 0x1C0101FE0 (NtfsCreateLcb.c)
 *     NtfsEffectiveMode @ 0x1C0120CB0 (NtfsEffectiveMode.c)
 *     TxfCheckForLockConflict @ 0x1C012B2B0 (TxfCheckForLockConflict.c)
 *     TxfAccessCheck @ 0x1C012CDF0 (TxfAccessCheck.c)
 *     NtfsIsFileDeleteable @ 0x1C0156F88 (NtfsIsFileDeleteable.c)
 *     NtfsCheckShareAccess @ 0x1C015EB88 (NtfsCheckShareAccess.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0160548 (NtfsLoadSecurityDescriptor.c)
 */

__int64 NtfsCheckFileForDelete(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, char a7, ...)
{
  __int64 v8; // r13
  __int64 v9; // r12
  __int64 v10; // rbx
  __int64 v11; // r10
  _QWORD *Lcb; // r15
  char v14; // r14
  unsigned int v15; // ecx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // eax
  char IsFileDeleteable; // al
  __int64 v23; // r8
  __int64 v24; // r12
  __int64 v25; // rax
  __int64 v26; // r14
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  char v28; // al
  __int64 v29; // r14
  volatile signed __int32 *NextChildScb; // rax
  __int64 v31; // rcx
  char v32; // cl
  __int64 v33; // r8
  __int64 v34; // rax
  __int64 v35; // rbx
  PGENERIC_MAPPING v36; // rax
  char v37; // r14
  __int64 v38; // rsi
  __int64 v39; // rax
  __int64 v40; // rbx
  PGENERIC_MAPPING v41; // rax
  char v42; // [rsp+80h] [rbp-88h]
  int v43; // [rsp+84h] [rbp-84h] BYREF
  KPROCESSOR_MODE v44; // [rsp+88h] [rbp-80h]
  int v45; // [rsp+8Ch] [rbp-7Ch] BYREF
  __int128 v46; // [rsp+90h] [rbp-78h] BYREF
  unsigned int v47; // [rsp+A0h] [rbp-68h] BYREF
  int v48; // [rsp+A4h] [rbp-64h] BYREF
  _QWORD *v49; // [rsp+A8h] [rbp-60h]
  __int64 v50; // [rsp+B0h] [rbp-58h] BYREF
  volatile signed __int32 *v51; // [rsp+B8h] [rbp-50h]
  __int64 v52; // [rsp+C0h] [rbp-48h]
  __int64 v55; // [rsp+148h] [rbp+40h] BYREF
  va_list va; // [rsp+148h] [rbp+40h]
  __int64 v57; // [rsp+150h] [rbp+48h]
  __int64 v58; // [rsp+158h] [rbp+50h]
  va_list va1; // [rsp+160h] [rbp+58h] BYREF

  va_start(va1, a7);
  va_start(va, a7);
  v55 = va_arg(va1, _QWORD);
  v57 = va_arg(va1, _QWORD);
  v58 = va_arg(va1, _QWORD);
  v8 = v55;
  v46 = 0LL;
  v52 = *(_QWORD *)(a3 + 168);
  v9 = *(_QWORD *)(a2 + 184);
  LOBYTE(v55) = 1;
  v45 = 0;
  v43 = 0;
  v10 = *(_QWORD *)(a1 + 392);
  v44 = NtfsEffectiveMode(a2);
  v11 = 0LL;
  v42 = 0;
  v50 = 0LL;
  Lcb = 0LL;
  v49 = 0LL;
  if ( v10 && *(_DWORD *)(a5 + 284) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2034846LL);
    return 3222863873LL;
  }
  v14 = v57;
  if ( (_BYTE)v57 )
  {
    LOWORD(v46) = 2 * *(unsigned __int8 *)(v8 + 80);
    WORD1(v46) = v46;
    *((_QWORD *)&v46 + 1) = v8 + 82;
    Lcb = NtfsCreateLcb(a1, a3, a5, (const void **)&v46, *(_BYTE *)(v8 + 81), (__int64)va);
    v49 = Lcb;
    v43 = NtfsCheckShareAccess(0x10000, 4, 0, 8, a6, (__int64)Lcb, 14);
    v11 = 0LL;
    if ( v43 < 0 )
    {
      v15 = v43;
      if ( NtfsStatusDebugFlags
        && ((v43 - 294) & 0xFFFFFFFA) != 0
        && (unsigned int)v43 < 0xFFFFFFED
        && v43 != -1073741802
        && (unsigned int)(v43 + 2147483643) > 1
        && v43 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v43, 2034890LL);
        return (unsigned int)v43;
      }
      return v15;
    }
  }
  if ( v10 )
  {
    v16 = TxfCheckForLockConflict(a1, *(_QWORD *)(v10 + 232), a5, 0x10000, 7, 0, 0);
    v43 = v16;
    v11 = 0LL;
    if ( v16 >= 0 )
    {
      v17 = *(_QWORD *)(a5 + 328);
      if ( v17 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v17 + 136), 1u);
        v18 = *(_QWORD *)(a5 + 328);
        v19 = v18;
        if ( *(_QWORD *)(v18 + 24) && *(_WORD *)(v18 + 144) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2034925LL);
          v43 = -1073741790;
          v19 = *(_QWORD *)(a5 + 328);
          Lcb = v49;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v19 + 136));
        v16 = v43;
        v11 = 0LL;
      }
    }
    if ( v16 < 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v20 = 2034937LL;
LABEL_38:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v20);
        return 3221225506LL;
      }
      return 3221225506LL;
    }
  }
  v21 = *(_DWORD *)(a5 + 176);
  if ( (v21 & 0x20000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v20 = 2034947LL;
      goto LABEL_38;
    }
    return 3221225506LL;
  }
  if ( (v21 & 0x10000000) != 0 )
  {
    if ( !v14 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v20 = 2034960LL;
        goto LABEL_38;
      }
      return 3221225506LL;
    }
    IsFileDeleteable = NtfsIsFileDeleteable(a1, a5);
    v11 = 0LL;
    if ( !IsFileDeleteable )
    {
      if ( NtfsStatusDebugFlags )
      {
        v20 = 2034979LL;
        goto LABEL_38;
      }
      return 3221225506LL;
    }
  }
  if ( (*(_DWORD *)(a5 + 176) & 1) == 0 || (*(_BYTE *)(v9 + 2) & 0x40) != 0 )
  {
    v24 = a4;
    goto LABEL_56;
  }
  if ( (_BYTE)v58 )
  {
    v24 = a4;
    if ( v44 == 1 && (*(_WORD *)(a4 + 104) & 0x210) == 0 )
    {
      v48 = 0;
      v47 = 0;
      SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
      v42 = 1;
      v25 = *(_QWORD *)(a1 + 392);
      v26 = v25 ? *(_QWORD *)(v25 + 232) : 0LL;
      FileObjectGenericMapping = IoGetFileObjectGenericMapping();
      v28 = TxfAccessCheck(
              a1,
              v26,
              a5,
              *(_QWORD *)(a1 + 200),
              1u,
              0,
              0x100u,
              0,
              0LL,
              (__int64)FileObjectGenericMapping,
              1,
              (__int64)&v48,
              0LL,
              &v47,
              0LL);
      v11 = 0LL;
      if ( !v28 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_46;
        v23 = 2035038LL;
        goto LABEL_45;
      }
    }
LABEL_56:
    if ( *(_WORD *)(a5 + 188) == 1 )
    {
      v29 = 0LL;
      while ( 1 )
      {
        NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(a5, v29, 0);
        v51 = NextChildScb;
        if ( !NextChildScb )
        {
          v24 = a4;
          goto LABEL_69;
        }
        _InterlockedAdd(NextChildScb + 49, 1u);
        v29 = (__int64)v51;
        if ( *((_DWORD *)v51 + 60) == 128 && (v51[124] & 0x40) == 0 )
        {
          if ( TxfCantFlushDefaultReaderImageSection((__int64)v51, MmFlushForDelete) )
            break;
          v31 = *(_QWORD *)(v29 + 272);
          if ( *(_QWORD *)(v31 + 32) )
          {
            if ( !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v31 + 16), MmFlushForDelete) )
              break;
          }
        }
        NtfsDecrementScbCloseCount((_WORD *)v29);
        Lcb = v49;
      }
      NtfsDecrementScbCloseCount((_WORD *)v29);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2035074LL);
      v43 = -1073741790;
      goto LABEL_95;
    }
LABEL_69:
    if ( a7 != (_BYTE)v11 )
    {
      v32 = *(_BYTE *)(v8 + 81);
      if ( (v32 & 3) != 0 )
      {
        if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 )
        {
          if ( !NtfsStatusDebugFlags )
          {
LABEL_75:
            v43 = -1073741738;
            goto LABEL_95;
          }
          v33 = 2035097LL;
LABEL_74:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, v33);
          goto LABEL_75;
        }
      }
      else if ( Lcb
             || (LOWORD(v46) = 2 * *(unsigned __int8 *)(v8 + 80),
                 WORD1(v46) = v46,
                 *((_QWORD *)&v46 + 1) = v8 + 82,
                 LOBYTE(v55) = v11,
                 Lcb = NtfsCreateLcb(a1, a3, a5, (const void **)&v46, v32, (__int64)va),
                 v11 = 0LL,
                 Lcb) )
      {
        if ( (*((_DWORD *)Lcb + 1) & 1) != 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_75;
          v33 = 2035134LL;
          goto LABEL_74;
        }
      }
    }
    if ( (*(_BYTE *)(v24 + 104) & 0x10) != 0 )
    {
      v43 = v11;
    }
    else
    {
      if ( v42 == (_BYTE)v11 )
      {
        SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
        v42 = 1;
        v11 = 0LL;
      }
      v34 = *(_QWORD *)(a1 + 392);
      if ( v34 )
        v35 = *(_QWORD *)(v34 + 232);
      else
        v35 = v11;
      v36 = IoGetFileObjectGenericMapping();
      v37 = v44;
      if ( !(unsigned __int8)TxfAccessCheck(
                               a1,
                               v35,
                               a5,
                               *(_QWORD *)(a1 + 200),
                               1u,
                               0,
                               0x10000u,
                               0,
                               (__int64)&v50,
                               (__int64)v36,
                               v44,
                               (__int64)&v45,
                               0LL,
                               (unsigned int *)&v43,
                               0LL) )
      {
        v38 = v52;
        if ( !*(_QWORD *)(v52 + 208) )
          NtfsLoadSecurityDescriptor(a1);
        v39 = *(_QWORD *)(a1 + 392);
        if ( v39 )
          v40 = *(_QWORD *)(v39 + 232);
        else
          v40 = 0LL;
        v41 = IoGetFileObjectGenericMapping();
        TxfAccessCheck(
          a1,
          v40,
          v38,
          *(_QWORD *)(a1 + 200),
          1u,
          1,
          0x40u,
          0,
          (__int64)&v50,
          (__int64)v41,
          v37,
          (__int64)&v45,
          0LL,
          (unsigned int *)&v43,
          0LL);
      }
    }
    goto LABEL_95;
  }
  if ( NtfsStatusDebugFlags )
  {
    v23 = 2034998LL;
LABEL_45:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v23);
  }
LABEL_46:
  v43 = -1073741790;
LABEL_95:
  if ( v42 )
    SeUnlockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
  return (unsigned int)v43;
}
