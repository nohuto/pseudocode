/*
 * XREFs of TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0185888
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C011B2A0 (TxfOpenFileProcessing.c)
 *     NtfsSetLinkInfo @ 0x1C0133620 (NtfsSetLinkInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0135C58 (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C0138DC4 (NtfsSetRenameInfo.c)
 *     NtfsSetDispositionInfo @ 0x1C0156688 (NtfsSetDispositionInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExceptionFilter @ 0x1C000F7EC (NtfsExceptionFilter.c)
 *     memcmp @ 0x1C0036880 (memcmp.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01718D0 (TxfPrepareFileForTxfLogging.c)
 *     TxfSearchNoRenameList @ 0x1C0174438 (TxfSearchNoRenameList.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0186C44 (TxfCreateAndAcquireFcb.c)
 */

__int64 __fastcall TxfPrepareFileForPotentialTxLinkDelete(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  _QWORD *v5; // r15
  _QWORD *v6; // rsi
  char v7; // r12
  _QWORD *v8; // r13
  int v9; // ecx
  _QWORD **v10; // r13
  _QWORD *i; // rcx
  __int64 v12; // rcx
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  char v15; // al
  __int64 v16; // rcx
  __int64 v17; // rsi
  int v18; // edx
  char v19; // al
  char v20; // r15
  _QWORD *v21; // r13
  _QWORD *v22; // r12
  _QWORD *v23; // rcx
  __int64 v24; // rcx
  _QWORD *v25; // rax
  _QWORD *v26; // rcx
  __int64 v27; // r15
  int v28; // eax
  __int64 v29; // rdx
  unsigned int v30; // esi
  char v31; // al
  _QWORD *v32; // rbx
  __int64 v33; // rcx
  _QWORD *v34; // rax
  _QWORD *v35; // rcx
  size_t Size; // [rsp+38h] [rbp-100h]
  _QWORD *v37; // [rsp+58h] [rbp-E0h] BYREF
  _QWORD **v38; // [rsp+60h] [rbp-D8h]
  __int64 v39; // [rsp+68h] [rbp-D0h]
  __int64 v40; // [rsp+70h] [rbp-C8h]
  __int64 v41; // [rsp+78h] [rbp-C0h]
  __int64 v42; // [rsp+80h] [rbp-B8h]
  __int64 v43; // [rsp+88h] [rbp-B0h]
  __int64 v44; // [rsp+90h] [rbp-A8h]
  __int64 v45; // [rsp+98h] [rbp-A0h]
  __int64 v46[19]; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v48; // [rsp+150h] [rbp+18h] BYREF
  int v49; // [rsp+158h] [rbp+20h]

  v40 = *(_QWORD *)(a1 + 392);
  v43 = v40;
  v42 = a2[6];
  v3 = v42;
  v39 = 0LL;
  LOBYTE(v48) = 0;
  v41 = *(_QWORD *)(v42 + 96);
  v44 = v41;
  if ( *(_WORD *)(v42 + 188) == 1 )
    return 0LL;
  v38 = &v37;
  v37 = &v37;
  memset(v46, 0, 0x58uLL);
  v5 = *(_QWORD **)(v42 + 48);
  while ( 1 )
  {
    v6 = v5;
    if ( v5 == (_QWORD *)(v3 + 48) )
      break;
    v7 = 0;
    v8 = v5 - 7;
    v5 = (_QWORD *)*v5;
    if ( v8 == a2 )
      goto LABEL_14;
    v9 = *((_DWORD *)v8 + 1);
    if ( (v9 & 2) != 0 )
    {
LABEL_13:
      if ( v7 )
        goto LABEL_14;
    }
    else
    {
      if ( (v9 & 1) == 0 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
        v10 = (_QWORD **)(v8 + 15);
        for ( i = *v10; i != v10; i = (_QWORD *)*i )
        {
          if ( (*((_DWORD *)i - 13) & 0x40000) != 0 )
          {
            v7 = 1;
            break;
          }
        }
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
        goto LABEL_13;
      }
LABEL_14:
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
      v12 = *v6;
      v13 = (_QWORD *)v6[1];
      if ( *(_QWORD **)(*v6 + 8LL) != v6 )
        goto LABEL_34;
      if ( (_QWORD *)*v13 != v6 )
        goto LABEL_34;
      *v13 = v12;
      *(_QWORD *)(v12 + 8) = v13;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
      v14 = v38;
      if ( *v38 != &v37 )
        goto LABEL_34;
      *v6 = &v37;
      v6[1] = v14;
      *v14 = v6;
      v38 = (_QWORD **)v6;
    }
  }
  v15 = NtfsLookupInFileRecord(a1, v3, (_DWORD *)(v3 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v46);
  while ( v15 )
  {
    v17 = v46[0] + *(unsigned __int16 *)(v46[0] + 20);
    v45 = v17;
    v18 = *(_DWORD *)v17;
    v49 = v18;
    if ( v18 == *(_DWORD *)(v3 + 8) )
      break;
    v19 = *(_BYTE *)(v17 + 65) & 3;
    if ( v19 != 2 && (v19 == 0 || (*(_BYTE *)(v3 + 4) & 0x20) == 0) )
    {
      v20 = 0;
      v21 = v37;
      while ( 1 )
      {
        v22 = v21;
        v23 = v21;
        if ( v21 == &v37 )
          break;
        v21 = (_QWORD *)*v21;
        v24 = v23[17];
        if ( *(_DWORD *)v24 == v18 && *(_BYTE *)(v24 + 64) == *(_BYTE *)(v17 + 64) )
        {
          if ( !memcmp((const void *)(v24 + 66), (const void *)(v17 + 66), 2LL * *(unsigned __int8 *)(v24 + 64)) )
          {
            v25 = (_QWORD *)v22[1];
            if ( (_QWORD *)v21[1] == v22 && (_QWORD *)*v25 == v22 )
            {
              *v25 = v21;
              v21[1] = v25;
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
              v26 = *(_QWORD **)(v3 + 56);
              if ( *v26 == v3 + 48 )
              {
                *v22 = v3 + 48;
                v22[1] = v26;
                *v26 = v22;
                *(_QWORD *)(v3 + 56) = v22;
                ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
                goto LABEL_52;
              }
            }
LABEL_34:
            __fastfail(3u);
          }
          v18 = v49;
        }
      }
      if ( (*(_BYTE *)(v17 + 65) & 3) != 0 && (*(_BYTE *)(a2[24] + 65LL) & 3) != 0 )
        v20 = 1;
      if ( !v20 )
      {
        v27 = TxfCreateAndAcquireFcb(a1, *(_DWORD *)v17 != *(_DWORD *)(*(_QWORD *)(a2[3] + 168LL) + 8LL), (__int64)&v48);
        v39 = v27;
        v28 = *(_DWORD *)(v27 + 8);
        if ( v28 != 5 )
        {
          v16 = *(_QWORD *)(v27 + 320);
          if ( *(_DWORD *)(v16 + 88) != v28 )
          {
            v29 = *(_QWORD *)(v27 + 328);
            if ( !v29 || (v16 = v40, *(_QWORD *)(v29 + 24) != v40) && !TxfSearchNoRenameList(v40, v29) )
            {
              if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v41 + 2168)) )
              {
                *(_DWORD *)(a1 + 12) |= 0x100u;
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2627834LL);
              }
              TxfPrepareFileForTxfLogging(a1, *(PERESOURCE *)(a1 + 392), v27, 0LL, 0LL, 0, 1, 0);
            }
          }
        }
        v30 = 0;
        v31 = v48;
        if ( (_BYTE)v48 )
        {
          NtfsReleaseFcbEx(a1, v27, 0);
          v31 = 0;
          LOBYTE(v48) = 0;
        }
        goto LABEL_58;
      }
    }
LABEL_52:
    if ( v46[5] )
    {
      LODWORD(Size) = 0;
      v15 = NtfsLookupExternalAttribute(a1, v3, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v46);
    }
    else
    {
      v15 = NtfsLookupInFileRecord(a1, v3, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v46);
    }
  }
  v30 = -1072103370;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863926LL, 2627923LL);
  v27 = v39;
  v31 = v48;
LABEL_58:
  if ( v31 )
    NtfsReleaseFcbEx(a1, v27, 0);
  while ( 1 )
  {
    v32 = v37;
    if ( v37 == &v37 )
      break;
    v33 = *v37;
    v34 = (_QWORD *)v37[1];
    if ( *(_QWORD **)(*v37 + 8LL) != v37
      || (_QWORD *)*v34 != v37
      || (*v34 = v33,
          *(_QWORD *)(v33 + 8) = v34,
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL)),
          v35 = *(_QWORD **)(v3 + 56),
          *v35 != v3 + 48) )
    {
      __fastfail(3u);
    }
    *v32 = v3 + 48;
    v32[1] = v35;
    *v35 = v32;
    *(_QWORD *)(v3 + 56) = v32;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
  }
  NtfsCleanupAttributeContext(v16, v46);
  return v30;
}
