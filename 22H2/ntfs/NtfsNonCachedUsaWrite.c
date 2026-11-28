/*
 * XREFs of NtfsNonCachedUsaWrite @ 0x1C001A4CC
 * Callers:
 *     NtfsCommonWrite @ 0x1C001B570 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsNonCachedIo @ 0x1C000C460 (NtfsNonCachedIo.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupTransaction @ 0x1C001A8B0 (NtfsCleanupTransaction.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C0021314 (NtfsMapUserBufferNoRaise.c)
 *     NtfsCheckFileRecord @ 0x1C00DDCA0 (NtfsCheckFileRecord.c)
 */

__int64 NtfsNonCachedUsaWrite(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v5; // rdi
  __int64 v6; // r13
  int v7; // r12d
  char v8; // r15
  __int64 result; // rax
  LARGE_INTEGER *v10; // rax
  LARGE_INTEGER v11; // rdx
  LARGE_INTEGER v12; // rax
  __int64 v13; // rsi
  unsigned int v14; // edi
  int v15; // edx
  __int64 v16; // r9
  __int64 v17; // r8
  LONGLONG v18; // r12
  LONGLONG v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r10
  __int64 v22; // rcx
  __int64 v23; // rax
  unsigned int v24; // edx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // rax
  ULONG v29; // edx
  __int64 v30; // rsi
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rax
  int v34; // esi
  unsigned int v35; // eax
  __int64 v36; // r8
  char v37[8]; // [rsp+20h] [rbp-98h]
  unsigned int v38; // [rsp+20h] [rbp-98h]
  int v39; // [rsp+34h] [rbp-84h] BYREF
  int v40; // [rsp+38h] [rbp-80h]
  int v41; // [rsp+3Ch] [rbp-7Ch]
  unsigned int v42; // [rsp+40h] [rbp-78h]
  int v43; // [rsp+44h] [rbp-74h]
  __int64 v44; // [rsp+48h] [rbp-70h]
  LONGLONG v45; // [rsp+50h] [rbp-68h]
  __int64 v46; // [rsp+58h] [rbp-60h]
  LONGLONG v47; // [rsp+60h] [rbp-58h]
  __int64 v48; // [rsp+68h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+70h] [rbp-48h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+D8h] [rbp+20h] BYREF
  va_list FileOffseta; // [rsp+D8h] [rbp+20h]
  __int64 v54; // [rsp+E0h] [rbp+28h]
  va_list va1; // [rsp+E8h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(FileOffseta, a3);
  FileOffset.QuadPart = va_arg(va1, _QWORD);
  v54 = va_arg(va1, _QWORD);
  v5 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL);
  v48 = v5;
  v6 = (unsigned int)v54;
  v43 = v54;
  v42 = 0;
  v7 = 0;
  v40 = 0;
  v41 = 0;
  v8 = 0;
  if ( a1 == *(_QWORD *)(a1 + 136)
    && (result = (__int64)IoGetTopLevelIrp(), *(_QWORD *)(result + 24) == 2LL)
    && a3 == *(_QWORD *)(v5 + 48)
    && (*(_DWORD *)(a3 + 496) & 0x10000) != 0 )
  {
    *(_DWORD *)(a2 + 48) = -1073741202;
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  else
  {
    v10 = *(LARGE_INTEGER **)(v5 + 56);
    if ( v10 && a3 == *(_QWORD *)(v5 + 48) )
    {
      v11.QuadPart = 16LL << *(_BYTE *)(v5 + 492);
      v12 = v10[4];
      if ( v12.QuadPart < v11.QuadPart )
        v11 = v12;
      if ( FileOffset.QuadPart < v11.QuadPart )
      {
        if ( *(_BYTE *)(v5 + 778) )
        {
          IoStatus = 0LL;
          if ( (*(_DWORD *)(v5 + 24) & 0x400000) == 0 )
          {
            v16 = NtfsMapUserBufferNoRaise(a2, 32LL);
            v46 = v16;
            if ( v16 )
            {
              v45 = 0LL;
              v44 = 0LL;
              v39 = 0;
              v17 = -*(_DWORD *)(v5 + 360);
              v18 = v17 & (FileOffset.QuadPart + *(_DWORD *)(v5 + 360) - 1);
              v45 = v18;
              v19 = v17 & (FileOffset.QuadPart + v6);
              v47 = v19;
              while ( v18 < v19 )
              {
                WORD2(v44) = 0;
                LODWORD(v44) = v18 >> *(_BYTE *)(v5 + 492);
                v39 = 0;
                if ( (unsigned int)v44 < 4 )
                {
                  if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v39) )
                  {
                    v7 = -1073741566;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 2495697LL);
                    v41 = -1073741566;
                    v8 = 0;
                    goto LABEL_10;
                  }
                  v16 = v46;
                }
                v18 += *(unsigned int *)(v5 + 360);
                v45 = v18;
                v19 = v47;
              }
              v20 = 16LL << *(_BYTE *)(v5 + 492);
              v21 = *(_QWORD *)(v5 + 56);
              v22 = *(_QWORD *)(v21 + 32);
              LODWORD(v23) = v20;
              if ( v22 < v20 )
                v23 = *(_QWORD *)(v21 + 32);
              if ( (unsigned int)v6 < (int)v23 - FileOffset.LowPart )
              {
                v24 = v6;
              }
              else
              {
                if ( v22 < v20 )
                  v20 = *(_QWORD *)(v21 + 32);
                v24 = v20 - FileOffset.LowPart;
              }
              *(_QWORD *)v37 = v16;
              LOBYTE(v16) = 1;
              CcCopyWriteEx(
                *(_QWORD *)(v21 + 264),
                (LARGE_INTEGER *)FileOffseta,
                v24,
                v16,
                *(_QWORD *)v37,
                *(_QWORD *)(a2 + 152));
              v25 = 16LL << *(_BYTE *)(v5 + 492);
              v26 = *(_QWORD *)(v5 + 56);
              v27 = *(_QWORD *)(v26 + 32);
              LODWORD(v28) = v25;
              if ( v27 < v25 )
                v28 = *(_QWORD *)(v26 + 32);
              if ( (unsigned int)v6 < (int)v28 - FileOffset.LowPart )
              {
                v29 = v6;
              }
              else
              {
                if ( v27 < v25 )
                  v25 = *(_QWORD *)(v26 + 32);
                v29 = v25 - FileOffset.LowPart;
              }
              CcFlushCache(
                (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v26 + 272) + 16LL),
                (PLARGE_INTEGER)FileOffseta,
                v29,
                &IoStatus);
              if ( IoStatus.Status < 0 )
                v8 = 1;
              v7 = v40;
            }
            else
            {
              v8 = 1;
            }
          }
        }
      }
    }
LABEL_10:
    if ( !v8 || v7 )
    {
      v13 = a1;
    }
    else
    {
      v30 = 16LL << *(_BYTE *)(v5 + 492);
      v31 = *(_QWORD *)(v5 + 56);
      v32 = *(_QWORD *)(v31 + 32);
      LODWORD(v33) = v30;
      if ( v32 < v30 )
        v33 = *(_QWORD *)(v31 + 32);
      if ( (unsigned int)v6 >= (int)v33 - FileOffset.LowPart )
      {
        if ( v32 < v30 )
          v30 = *(_QWORD *)(v31 + 32);
        v34 = v30 - FileOffset.LowPart;
      }
      else
      {
        v34 = v6;
      }
      v38 = -*(_DWORD *)(v5 + 364) & (*(_DWORD *)(v5 + 364) + v34 - 1);
      v13 = a1;
      v35 = NtfsNonCachedIo(a1, (struct _KTHREAD **)a2, v31, (_SLIST_ENTRY *)FileOffset.QuadPart, v38, 0);
      LOBYTE(v36) = 1;
      NtfsCleanupTransaction(a1, v35, v36);
    }
    v14 = v42;
    result = NtfsNonCachedIo(v13, (struct _KTHREAD **)a2, a3, (_SLIST_ENTRY *)(FileOffset.QuadPart + v42), v43, 0);
    v15 = result;
    if ( v14 )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 44LL) -= v14;
      result = *(_QWORD *)(a2 + 8);
      *(_DWORD *)(result + 40) += v14;
    }
    if ( !v15 )
    {
      result = (unsigned int)v6;
      *(_QWORD *)(a2 + 56) = (unsigned int)v6;
    }
  }
  return result;
}
