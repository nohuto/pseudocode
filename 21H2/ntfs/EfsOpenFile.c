/*
 * XREFs of EfsOpenFile @ 0x1C0288BE0
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000FADC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 *     _tlgKeywordOn @ 0x1C0022F44 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002BE9C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     EfsTriggerServiceStart @ 0x1C0286D48 (EfsTriggerServiceStart.c)
 *     EfsGetEfsStreamInfo @ 0x1C0288310 (EfsGetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C028D3C4 (EfsReadEfsData.c)
 *     EfspTraceLogAssert @ 0x1C028F584 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsOpenFile(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        _QWORD *a9,
        void ***a10)
{
  int v10; // esi
  int v12; // edi
  void *v13; // r12
  int v14; // r13d
  int v15; // r14d
  void **v17; // rbx
  unsigned int v18; // eax
  int v19; // eax
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // r8
  _BYTE *v24; // rax
  bool v25; // zf
  char v26; // al
  unsigned int v27; // r9d
  unsigned int v28; // eax
  int EfsStreamInfo; // eax
  __int64 v30; // rcx
  void ***v31; // rdi
  void ***v32; // rsi
  int v33; // [rsp+30h] [rbp-B8h] BYREF
  unsigned int v34; // [rsp+34h] [rbp-B4h] BYREF
  int v35; // [rsp+38h] [rbp-B0h] BYREF
  unsigned int v36; // [rsp+3Ch] [rbp-ACh] BYREF
  void *v37; // [rsp+40h] [rbp-A8h] BYREF
  int v38; // [rsp+48h] [rbp-A0h]
  int v39; // [rsp+4Ch] [rbp-9Ch]
  int v40; // [rsp+50h] [rbp-98h]
  __int64 v41; // [rsp+58h] [rbp-90h]
  void ***v42; // [rsp+60h] [rbp-88h]
  void **v43; // [rsp+68h] [rbp-80h]
  __int64 v44; // [rsp+70h] [rbp-78h]
  __int64 v45; // [rsp+78h] [rbp-70h]
  __int64 v46; // [rsp+80h] [rbp-68h]
  char v47[32]; // [rsp+88h] [rbp-60h] BYREF
  unsigned int *v48; // [rsp+A8h] [rbp-40h]
  int v49; // [rsp+B0h] [rbp-38h]
  int v50; // [rsp+B4h] [rbp-34h]

  v10 = a4;
  v39 = a4;
  v46 = a3;
  v45 = a1;
  v41 = a6;
  v42 = a10;
  v44 = (__int64)a10;
  v12 = 0;
  v36 = 0;
  v34 = 0;
  v13 = 0LL;
  v37 = 0LL;
  v14 = 0;
  v35 = 0;
  v15 = 0;
  v33 = 0;
  LOBYTE(v38) = 0;
  if ( !byte_1C00AFD04 )
    return 3221225488LL;
  if ( (a4 & 0x15) == 0 && (*(_WORD *)(a3 + 24) & 0x4000) != 0 )
    return 0LL;
  if ( (unsigned __int8)XboxCryptoSupported() )
  {
    v10 |= 0x100u;
    v39 = v10;
  }
  v17 = (void **)ExAllocateFromNPagedLookasideList(&Lookaside);
  *v42 = v17;
  if ( !v17 )
    return 3221225626LL;
  v43 = v17;
  v17[1] = 0LL;
  v17[2] = 0LL;
  v17[3] = 0LL;
  *(_DWORD *)v17 = 0;
  *((_DWORD *)v17 + 1) = a5;
  if ( (v10 & 0xF) == 1 )
  {
    v17[1] = 0LL;
    *(_DWORD *)v17 = -1073741823;
    if ( a2 )
    {
      v12 = EfsReadEfsData(a2, v41, 0LL, &v37, &v34, &v35);
      v40 = v12;
      v28 = v34;
      v13 = v37;
      v14 = v35;
    }
    else
    {
      v28 = v36;
    }
    if ( v12 >= 0 && v14 == 0x10000 )
    {
      v17[2] = v13;
      v13 = 0LL;
      EfsStreamInfo = EfsGetEfsStreamInfo(v17[2], v28, 1, &v33, 4);
      v12 = EfsStreamInfo;
      if ( EfsStreamInfo >= 0 )
      {
        v15 = v33;
        *((_DWORD *)v17 + 7) = v33;
      }
      else
      {
        EfspTraceLogAssert(v30, 5LL, 841LL, (unsigned int)EfsStreamInfo);
        v12 = -1073741790;
        v15 = v33;
      }
    }
  }
  else
  {
    if ( (v10 & 0xF) != 2 )
    {
      if ( (v10 & 0xF) == 4 )
      {
        v17[1] = 0LL;
        *(_DWORD *)v17 = -1073741822;
        if ( a2 )
        {
          v12 = EfsReadEfsData(a2, v41, 0LL, &v37, &v34, &v35);
          v40 = v12;
          v18 = v34;
          v13 = v37;
          v14 = v35;
        }
        else
        {
          v18 = v36;
        }
        if ( v12 >= 0 && v14 == 0x10000 )
        {
          v17[2] = v13;
          v13 = 0LL;
          v19 = EfsGetEfsStreamInfo(v17[2], v18, 1, &v33, 4);
          v12 = v19;
          if ( v19 >= 0 )
          {
            v15 = v33;
            *((_DWORD *)v17 + 7) = v33;
          }
          else
          {
            EfspTraceLogAssert(v20, 5LL, 908LL, (unsigned int)v19);
            v12 = -1073741790;
            v15 = v33;
          }
        }
      }
      goto LABEL_52;
    }
    v12 = EfsReadEfsData(v45, v41, 0LL, &v37, &v34, &v35);
    if ( v35 == 0x10000 )
    {
      v17[1] = v37;
      v13 = 0LL;
      *(_DWORD *)v17 = 4;
      *(_DWORD *)v17 = *a9 != 0LL ? 536870916 : 1073741828;
      v21 = EfsGetEfsStreamInfo(v17[1], v34, 1, &v33, 4);
      v12 = v21;
      if ( v21 < 0 )
      {
        EfspTraceLogAssert(v22, 5LL, 717LL, (unsigned int)v21);
        v12 = -1073741790;
        v15 = v33;
        goto LABEL_30;
      }
      v15 = v33;
      *((_DWORD *)v17 + 6) = v33;
      if ( (v10 & 0x400) == 0 )
      {
        if ( (v10 & 0x100) != 0 )
        {
          if ( v15 == 3 )
            goto LABEL_30;
          v23 = 732LL;
          goto LABEL_29;
        }
        if ( v15 == 3 && (v10 & 0x200) == 0 )
        {
          v23 = 736LL;
LABEL_29:
          v12 = -1073741790;
          EfspTraceLogAssert(v22, 5LL, v23, 3221225506LL);
        }
      }
LABEL_30:
      if ( (v10 & 0x10000) != 0 )
      {
        if ( (unsigned int)(v15 - 1) <= 1 && (v24 = v17[1], *((_DWORD *)v24 + 1) == 1) )
        {
          v25 = (v24[14] & 2) == 0;
          v26 = v38;
          if ( !v25 )
            v26 = 1;
        }
        else
        {
          v26 = v38;
        }
        if ( v26 )
          *(_DWORD *)v17 = 0;
        else
          *(_DWORD *)v17 |= 0x80000000;
      }
      goto LABEL_52;
    }
    if ( (unsigned int)dword_1C00961B0 > 5 && tlgKeywordOn((__int64)&dword_1C00961B0, 0x200000000000LL) )
    {
      v36 = v27;
      v48 = &v36;
      v49 = 4;
      v50 = 0;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00961B0,
        (unsigned __int8 *)dword_1C006FED5,
        0LL,
        0LL,
        3u,
        (PEVENT_DATA_DESCRIPTOR)v47);
    }
    v13 = v37;
  }
LABEL_52:
  if ( (v39 & 5) != 0 && (*(_WORD *)(v46 + 24) & 4) != 0 && v15 != 3 )
  {
    v31 = v42;
    if ( *v42 )
    {
      ExFreeToNPagedLookasideList(&Lookaside, v17);
      *v31 = 0LL;
    }
    if ( v13 )
      ExFreePoolWithTag(v13, 0);
    return 0LL;
  }
  if ( *(_DWORD *)v17 && v15 != 3 )
    EfsTriggerServiceStart();
  if ( v13 )
    ExFreePoolWithTag(v13, 0);
  if ( v12 < 0 )
  {
    v32 = v42;
    if ( *v42 )
    {
      ExFreeToNPagedLookasideList(&Lookaside, v17);
      *v32 = 0LL;
    }
  }
  return (unsigned int)v12;
}
