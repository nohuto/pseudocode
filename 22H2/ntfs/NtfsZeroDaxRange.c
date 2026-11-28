/*
 * XREFs of NtfsZeroDaxRange @ 0x1C01F80A0
 * Callers:
 *     NtfsZeroData @ 0x1C0141BE4 (NtfsZeroData.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C000D780 (NtfsUpdateScbFromFileObject.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 *     NtfsSnapshotScb @ 0x1C0019E04 (NtfsSnapshotScb.c)
 *     NtfsSetBothCacheSizes @ 0x1C0021448 (NtfsSetBothCacheSizes.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     WPP_SF_di @ 0x1C0043C4C (WPP_SF_di.c)
 *     WPP_SF_qiiiqdi @ 0x1C0043E00 (WPP_SF_qiiiqdi.c)
 *     NtfsWriteFileSizes @ 0x1C00E2AB0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteZerosToPages @ 0x1C01F78E0 (NtfsWriteZerosToPages.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C01F8660 (NtfsZeroDaxRangeInternal.c)
 */

void __fastcall NtfsZeroDaxRange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int *a6,
        int *a7,
        __int64 *a8)
{
  __int64 v8; // rsi
  unsigned int *v11; // r8
  int *v12; // r14
  __int64 *v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // r14
  __int64 v18; // rdi
  int v19; // ecx
  signed __int64 v20; // r9
  bool v21; // zf
  int v22; // r8d
  __int64 v23; // rcx
  signed __int64 v24; // r9
  bool v25; // zf
  signed __int64 v26; // r11
  signed __int64 v27; // r8
  _FILE_OBJECT *v28; // rdi
  __int64 v29; // r8
  __int64 v30; // rax
  __int64 v31; // rcx
  char v32; // [rsp+51h] [rbp-A7h]
  __int64 v33; // [rsp+58h] [rbp-A0h]
  int v34; // [rsp+60h] [rbp-98h] BYREF
  __int64 v35; // [rsp+68h] [rbp-90h]
  __int64 v36; // [rsp+70h] [rbp-88h] BYREF
  int *v37; // [rsp+78h] [rbp-80h]
  __int64 *v38; // [rsp+80h] [rbp-78h]
  __int64 v39; // [rsp+88h] [rbp-70h]
  _FILE_OBJECT *v40; // [rsp+90h] [rbp-68h]
  __int64 v41; // [rsp+98h] [rbp-60h]
  struct _CC_FILE_SIZES v42; // [rsp+A0h] [rbp-58h] BYREF

  v8 = a4;
  v40 = (_FILE_OBJECT *)a3;
  v41 = a1;
  v39 = a2;
  v11 = a6;
  v35 = (__int64)a6;
  v12 = a7;
  v37 = a7;
  v13 = a8;
  v38 = a8;
  v34 = 0;
  v36 = 0LL;
  v32 = 0;
  memset(&v42, 0, sizeof(v42));
  v14 = a5 - a4;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_qiiiqdi(*((_QWORD *)WPP_GLOBAL_Control + 3));
    v11 = (unsigned int *)v35;
    v13 = v38;
  }
  if ( v14 > 0 )
  {
    if ( v11 )
    {
      v34 = *a7;
      v15 = *v13;
      v36 = v15;
      if ( v8 < v15 )
      {
        v16 = v15 - v8;
        v17 = v14;
        if ( v16 <= v14 )
          v17 = v16;
        NtfsZeroDaxRangeInternal(a1);
        v11 = (unsigned int *)v35;
        if ( v14 <= v17 )
        {
          v8 = a5;
          v14 = 0LL;
        }
        else
        {
          v8 += v17;
          v14 -= v17;
        }
        v12 = v37;
      }
      if ( v14 > 0 )
        NtfsWriteZerosToPages(a1, a2, v8, v14, v11, &v34, &v36);
    }
    else
    {
      NtfsZeroDaxRangeInternal(a1);
    }
    v18 = a5;
    v33 = a5;
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a2 + 168), a2, 8);
    NtfsSnapshotScb(a1, a2);
    FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
    if ( a5 <= *(_QWORD *)(a2 + 32) )
    {
LABEL_22:
      if ( v18 <= *(_QWORD *)(a2 + 40) )
        goto LABEL_68;
      v19 = *(_DWORD *)(a2 + 184);
      if ( (v19 & 0x200) != 0 )
      {
        v19 = *(_DWORD *)(a2 + 184);
        v18 = v33;
      }
      if ( (v19 & 0x20000) != 0 )
      {
        v20 = *(_QWORD *)(a2 + 448);
        if ( v20 < v18 )
        {
          v21 = (v19 & 0x200) == 0;
          goto LABEL_64;
        }
        if ( *(_QWORD *)(a2 + 40) > v18 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v18 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v27 = (v18 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v27 < v20 )
            {
              if ( (v19 & 0x200) != 0 )
                v18 = v33;
              *(_QWORD *)(a2 + 448) = v27;
            }
            goto LABEL_67;
          }
          if ( (v19 & 0x200) == 0 )
            goto LABEL_66;
          v21 = v20 == v18;
LABEL_64:
          if ( !v21 )
            v18 = v33;
LABEL_66:
          *(_QWORD *)(a2 + 448) = v18;
        }
      }
LABEL_67:
      *(_QWORD *)(a2 + 40) = v18;
LABEL_68:
      v42 = *(struct _CC_FILE_SIZES *)(a2 + 24);
      FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
      NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
      v28 = v40;
      NtfsUpdateScbFromFileObject((__int64)v40, a2, 0);
      NtfsCheckpointCurrentTransaction(a1);
      if ( v32 )
      {
        v30 = *((_QWORD *)v28 + 5);
        if ( v30 )
        {
          v31 = *(_QWORD *)(v30 + 8);
          if ( v31 )
          {
            if ( v42.FileSize.QuadPart > *(_QWORD *)(v31 + 8) )
              NtfsSetBothCacheSizes(a1, v28, &v42, a2);
          }
        }
      }
      if ( v35 )
      {
        *v12 = v34;
        *v38 = v36;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          WPP_SF_di(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x18u, v29, *v12, v36);
        }
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
      return;
    }
    if ( (*(_DWORD *)(a1 + 16) & 0x20000000) != 0 )
    {
      v18 = *(_QWORD *)(a2 + 32);
      v33 = v18;
      goto LABEL_22;
    }
    v22 = *(_DWORD *)(a2 + 184);
    if ( (v22 & 0x20000) == 0 )
      goto LABEL_54;
    v23 = *(_QWORD *)(a2 + 448);
    if ( a5 < v23 )
      v23 = a5;
    if ( v23 <= *(_QWORD *)(a2 + 40) )
    {
LABEL_54:
      *(_QWORD *)(a2 + 32) = a5;
      v32 = 1;
      goto LABEL_22;
    }
    if ( (v22 & 0x200) != 0 )
    {
      v22 = *(_DWORD *)(a2 + 184);
      v18 = a5;
    }
    if ( (v22 & 0x20000) != 0 )
    {
      v24 = *(_QWORD *)(a2 + 448);
      if ( v24 < v23 )
      {
        v25 = (v22 & 0x200) == 0;
        goto LABEL_50;
      }
      if ( *(_QWORD *)(a2 + 40) > v23 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
        {
          if ( v23 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v22 & 0x200) != 0 && v24 != 0x7FFFFFFFFFFFFFFFLL )
              v18 = a5;
            *(_QWORD *)(a2 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v26 = (v23 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v26 < v24 )
            {
              if ( (v22 & 0x200) != 0 )
                v18 = a5;
              *(_QWORD *)(a2 + 448) = v26;
            }
          }
          goto LABEL_53;
        }
        if ( (v22 & 0x200) == 0 )
          goto LABEL_52;
        v25 = v24 == v23;
LABEL_50:
        if ( !v25 )
          v18 = a5;
LABEL_52:
        *(_QWORD *)(a2 + 448) = v23;
      }
    }
LABEL_53:
    *(_QWORD *)(a2 + 40) = v23;
    goto LABEL_54;
  }
}
