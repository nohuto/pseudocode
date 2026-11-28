/*
 * XREFs of NtfsPostOplockBreakTimeoutRecord @ 0x1C0234B78
 * Callers:
 *     NtfsFsRtlOplockNotifyCallback @ 0x1C004DC90 (NtfsFsRtlOplockNotifyCallback.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C00D4AF8 (NtfsWaitForOplockCompletionEvent.c)
 * Callees:
 *     RtlStringCchLengthA @ 0x1C00315A4 (RtlStringCchLengthA.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsOplockFillStackModuleInfo @ 0x1C004DDC0 (NtfsOplockFillStackModuleInfo.c)
 *     NtfsAllocBlackboxCreateRecordRequest @ 0x1C02344D8 (NtfsAllocBlackboxCreateRecordRequest.c)
 *     NtfsQueryPackageIdentity @ 0x1C0235938 (NtfsQueryPackageIdentity.c)
 */

__int64 __fastcall NtfsPostOplockBreakTimeoutRecord(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        PVOID Object,
        __int64 a6,
        __int64 a7,
        int *a8)
{
  __int64 v8; // rsi
  void *v9; // r12
  void *v10; // r14
  int v11; // edi
  char v12; // r15
  NTSTATUS v13; // ebx
  __int64 ProcessImageFileName; // r11
  const char *v15; // r11
  unsigned __int64 v16; // rdi
  size_t v17; // rax
  _WORD *RecordRequest; // rax
  __int64 v19; // rdi
  _OWORD *v20; // rcx
  __int16 v21; // ax
  __int16 v22; // cx
  __int16 v23; // cx
  SIZE_T v24; // r13
  __int64 v25; // r8
  unsigned int i; // edx
  PVOID PoolWithTag; // rax
  _QWORD *v28; // r14
  unsigned int j; // r12d
  _DWORD *v30; // r14
  __int64 v31; // r8
  SIZE_T v32; // r14
  unsigned int k; // edx
  _QWORD *v34; // rax
  _QWORD *v35; // r14
  unsigned int m; // r12d
  _DWORD *v37; // r14
  _QWORD *v38; // rax
  __int64 *v39; // rax
  unsigned int v42; // [rsp+2Ch] [rbp-26Ch]
  int v43; // [rsp+2Ch] [rbp-26Ch]
  size_t v44; // [rsp+30h] [rbp-268h]
  unsigned int v45; // [rsp+38h] [rbp-260h]
  __int64 v46; // [rsp+40h] [rbp-258h]
  PVOID v47; // [rsp+48h] [rbp-250h]
  __int64 v49; // [rsp+50h] [rbp-248h]
  __int64 v50; // [rsp+50h] [rbp-248h]
  void *v51; // [rsp+58h] [rbp-240h]
  size_t pcchLength; // [rsp+60h] [rbp-238h] BYREF
  size_t v53; // [rsp+68h] [rbp-230h] BYREF
  _QWORD *v54; // [rsp+70h] [rbp-228h]
  _QWORD *v55; // [rsp+78h] [rbp-220h]
  int v56; // [rsp+80h] [rbp-218h]
  _WORD *v57; // [rsp+88h] [rbp-210h]
  unsigned __int64 v58; // [rsp+90h] [rbp-208h]
  STRSAFE_PCNZCH psz; // [rsp+98h] [rbp-200h]
  __int64 v60; // [rsp+A0h] [rbp-1F8h]
  int v61; // [rsp+A8h] [rbp-1F0h]
  __int64 v62; // [rsp+B0h] [rbp-1E8h]
  __int64 v63; // [rsp+B8h] [rbp-1E0h]
  int *v64; // [rsp+C0h] [rbp-1D8h]
  size_t Src[52]; // [rsp+D0h] [rbp-1C8h] BYREF

  v56 = a4;
  v63 = a2;
  v62 = a1;
  v8 = a7;
  v64 = a8;
  v57 = 0LL;
  v9 = 0LL;
  v47 = 0LL;
  v10 = 0LL;
  v44 = 0LL;
  memset(Src, 0, sizeof(Src));
  v11 = -1;
  pcchLength = 0LL;
  v53 = 0LL;
  v45 = 0;
  v42 = 0;
  v12 = 0;
  if ( dword_1C0097858 >= (unsigned int)dword_1C009785C )
  {
    v13 = -1073741670;
    goto LABEL_80;
  }
  if ( (unsigned __int8)FsRtlIs32BitProcess(Object) )
  {
    v13 = -1073741637;
    goto LABEL_80;
  }
  if ( a7 )
  {
    if ( *(PVOID *)(a7 + 8) != Object )
      v8 = 0LL;
    if ( v8 )
      NtfsOplockFillStackModuleInfo(Object, (_QWORD *)v8);
  }
  psz = (STRSAFE_PCNZCH)PsGetProcessImageFileName(Object);
  ProcessImageFileName = PsGetProcessImageFileName(a6);
  v51 = (void *)ProcessImageFileName;
  if ( !psz || !ProcessImageFileName )
    goto LABEL_78;
  v13 = RtlStringCchLengthA(psz, 0xFuLL, &pcchLength);
  if ( v13 < 0 )
    goto LABEL_80;
  v13 = RtlStringCchLengthA(v15, 0xFuLL, &v53);
  if ( v13 < 0 )
    goto LABEL_80;
  if ( !pcchLength || !v53 )
  {
LABEL_78:
    v13 = -1073741823;
    goto LABEL_80;
  }
  v16 = v53 + pcchLength + 54;
  v58 = v16;
  if ( (int)NtfsQueryPackageIdentity(Object, Src) >= 0 )
  {
    if ( LOBYTE(Src[51]) )
    {
      if ( Src[50] >= 2 )
      {
        v17 = Src[32];
        if ( Src[32] >= 2 )
        {
          Src[50] -= 2LL;
          Src[32] -= 2LL;
          v16 += Src[50] + v17 - 2;
          v58 = v16;
        }
      }
    }
  }
  v13 = 0;
  if ( v8 )
  {
    v45 = 8 * *(_DWORD *)(v8 + 28);
    v42 = 8 * *(_DWORD *)(v8 + 76);
    v16 += v42 + v45;
    v58 = v16;
  }
  RecordRequest = NtfsAllocBlackboxCreateRecordRequest(v16);
  v19 = (__int64)RecordRequest;
  v57 = RecordRequest;
  if ( !RecordRequest )
  {
    v13 = -1073741670;
    v11 = -1;
    goto LABEL_80;
  }
  *((_DWORD *)RecordRequest + 5) = 3;
  v20 = 0LL;
  if ( v62 )
    v20 = *(_OWORD **)(v62 + 112);
  if ( v20 )
  {
    *((_OWORD *)RecordRequest + 2) = *v20;
    *((_QWORD *)RecordRequest + 3) = RecordRequest + 16;
  }
  else
  {
    *((_QWORD *)RecordRequest + 3) = 0LL;
  }
  *((_QWORD *)RecordRequest + 9) = v63;
  *((_QWORD *)RecordRequest + 10) = a3;
  RecordRequest[52] = v56;
  v12 = 1;
  if ( v8 && (*(_DWORD *)(v8 + 24) & 1) != 0 )
    RecordRequest[53] = 1;
  RecordRequest[54] = Src[32];
  v21 = LOWORD(Src[32]) + LOWORD(Src[50]);
  *(_WORD *)(v19 + 110) = LOWORD(Src[32]) + LOWORD(Src[50]);
  v22 = v21 + pcchLength;
  *(_WORD *)(v19 + 112) = v21 + pcchLength;
  v23 = v53 + v22;
  *(_WORD *)(v19 + 114) = v23;
  *(_WORD *)(v19 + 116) = v23 + v45;
  if ( Src[32] )
    memmove((void *)(v19 + 118), Src, Src[32]);
  if ( Src[50] )
    memmove((void *)(v19 + *(unsigned __int16 *)(v19 + 108) + 118LL), &Src[33], Src[50]);
  memmove((void *)(v19 + *(unsigned __int16 *)(v19 + 110) + 118LL), psz, pcchLength);
  memmove((void *)(v19 + *(unsigned __int16 *)(v19 + 112) + 118LL), v51, v53);
  if ( v8 )
  {
    v24 = 0LL;
    v60 = 0LL;
    *(_QWORD *)(v19 + 88) = *(_QWORD *)(v8 + 8);
    *(_QWORD *)(v19 + 96) = *(_QWORD *)(v8 + 16);
    if ( v45 )
      memmove((void *)(v19 + *(unsigned __int16 *)(v19 + 114) + 118LL), (const void *)(v8 + 32), v45);
    if ( v42 )
      memmove((void *)(v19 + *(unsigned __int16 *)(v19 + 116) + 118LL), (const void *)(v8 + 80), v42);
    if ( *(_QWORD *)(v8 + 64) )
    {
      v25 = *(unsigned int *)(v8 + 28);
      if ( (_DWORD)v25 )
      {
        v24 = 14 * v25;
        v60 = 14 * v25;
        for ( i = 0; i < (unsigned int)v25; ++i )
        {
          v24 += *(unsigned __int16 *)(*(_QWORD *)(v8 + 64) + 24LL * i + 8);
          v60 = v24;
        }
        PoolWithTag = ExAllocatePoolWithTag(PoolType, v24, 0x5846744Eu);
        v9 = PoolWithTag;
        v47 = PoolWithTag;
        if ( PoolWithTag )
        {
          v28 = PoolWithTag;
          v54 = PoolWithTag;
          for ( j = 0; j < *(_DWORD *)(v8 + 28); ++j )
          {
            v49 = *(_QWORD *)(v8 + 64);
            *v28 = *(_QWORD *)(v8 + 8LL * j + 32);
            v30 = v28 + 1;
            v54 = v30;
            *v30++ = *(_DWORD *)(v49 + 24LL * j);
            v54 = v30;
            *(_WORD *)v30 = *(_WORD *)(v49 + 24LL * j + 8);
            v28 = (_QWORD *)((char *)v30 + 2);
            v54 = v28;
            if ( *(_WORD *)(v49 + 24LL * j + 8) )
            {
              memmove(v28, *(const void **)(v49 + 24LL * j + 16), *(unsigned __int16 *)(v49 + 24LL * j + 8));
              v28 = (_QWORD *)((char *)v28 + *(unsigned __int16 *)(v49 + 24LL * j + 8));
              v54 = v28;
            }
          }
          v9 = v47;
        }
      }
    }
    if ( *(_QWORD *)(v8 + 176) && (v31 = *(unsigned int *)(v8 + 76), (_DWORD)v31) )
    {
      v32 = 14 * v31;
      v46 = 14 * v31;
      for ( k = 0; k < (unsigned int)v31; ++k )
      {
        v32 += *(unsigned __int16 *)(*(_QWORD *)(v8 + 176) + 24LL * k + 8);
        v46 = v32;
      }
      v34 = ExAllocatePoolWithTag(PoolType, v32, 0x5846744Eu);
      v44 = (size_t)v34;
      if ( !v34 )
        goto LABEL_69;
      v35 = v34;
      v55 = v34;
      for ( m = 0; m < *(_DWORD *)(v8 + 76); ++m )
      {
        v50 = *(_QWORD *)(v8 + 176);
        *v35 = *(_QWORD *)(v8 + 8LL * m + 80);
        v37 = v35 + 1;
        v55 = v37;
        *v37++ = *(_DWORD *)(v50 + 24LL * m);
        v55 = v37;
        *(_WORD *)v37 = *(_WORD *)(v50 + 24LL * m + 8);
        v35 = (_QWORD *)((char *)v37 + 2);
        v55 = v35;
        if ( *(_WORD *)(v50 + 24LL * m + 8) )
        {
          memmove(v35, *(const void **)(v50 + 24LL * m + 16), *(unsigned __int16 *)(v50 + 24LL * m + 8));
          v35 = (_QWORD *)((char *)v35 + *(unsigned __int16 *)(v50 + 24LL * m + 8));
          v55 = v35;
        }
      }
      v32 = v46;
      v9 = v47;
    }
    else
    {
      v32 = 0LL;
    }
    v34 = (_QWORD *)v44;
LABEL_69:
    if ( (v9 || v34) && (v38 = ExAllocatePoolWithTag(PoolType, 0x28uLL, 0x5846744Eu)) != 0LL )
    {
      *(_DWORD *)v38 = 1;
      v38[1] = v9;
      v38[2] = v24;
      v38[3] = v44;
      v38[4] = v32;
      *(_QWORD *)(v19 + 48) = v38;
      v9 = 0LL;
      v10 = 0LL;
    }
    else
    {
      v10 = (void *)v44;
    }
    goto LABEL_74;
  }
  *(_QWORD *)(v19 + 88) = Object;
LABEL_74:
  ExAcquireFastMutex(&FastMutex);
  v43 = dword_1C0097860;
  v61 = dword_1C0097860;
  *(_DWORD *)(v19 + 16) = dword_1C0097860++;
  v39 = (__int64 *)qword_1C0097850;
  if ( *(PVOID **)qword_1C0097850 != &P )
    __fastfail(3u);
  *(_QWORD *)v19 = &P;
  *(_QWORD *)(v19 + 8) = v39;
  *v39 = v19;
  qword_1C0097850 = v19;
  v57 = 0LL;
  if ( !dword_1C0097858++ )
    ExQueueWorkItem(&stru_1C00977B8, DelayedWorkQueue);
  v11 = v43;
LABEL_80:
  if ( v12 )
    ExReleaseFastMutex(&FastMutex);
  if ( v9 )
    ExFreePoolWithTag(v9, 0);
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  if ( v13 >= 0 )
    *v64 = v11;
  return (unsigned int)v13;
}
