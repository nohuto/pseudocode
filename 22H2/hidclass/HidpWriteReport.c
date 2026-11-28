/*
 * XREFs of HidpWriteReport @ 0x1C000A0B0
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00068F0 (HidpIrpMajorDeviceControl.c)
 *     HidpIrpMajorWrite @ 0x1C001D8B4 (HidpIrpMajorWrite.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqd @ 0x1C0005FE0 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_qqcd @ 0x1C0009760 (WPP_RECORDER_SF_qqcd.c)
 *     WPP_RECORDER_SF_qdqqdL @ 0x1C000A6E0 (WPP_RECORDER_SF_qdqqdL.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E940 (WPP_RECORDER_SF_qdqd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00145C0 (memset.c)
 *     WPP_RECORDER_SF_ @ 0x1C0016880 (WPP_RECORDER_SF_.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C001B2B4 (TraceLoggingGetCollectionDescFailed.c)
 *     TraceLoggingGetReportIdentifierFailed @ 0x1C001B42C (TraceLoggingGetReportIdentifierFailed.c)
 *     WPP_RECORDER_SF_qdqqdHDd @ 0x1C001C3BC (WPP_RECORDER_SF_qdqqdHDd.c)
 *     WPP_RECORDER_SF_qdqqdd @ 0x1C001C570 (WPP_RECORDER_SF_qdqqdd.c)
 */

__int64 __fastcall HidpWriteReport(
        __int64 *a1,
        __int64 a2,
        ULONG_PTR a3,
        _BYTE *a4,
        unsigned int a5,
        char a6,
        _BYTE *a7)
{
  __int64 v7; // rdi
  __int64 v10; // rsi
  __int64 v12; // r13
  unsigned int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // r10
  __int64 v16; // rbx
  unsigned int v17; // r11d
  unsigned int v18; // r9d
  __int64 v19; // rdx
  _BYTE *v20; // r9
  unsigned int v21; // r10d
  _BYTE *v22; // rax
  unsigned __int8 v23; // cl
  _BYTE *v24; // rbx
  unsigned int v25; // r15d
  unsigned int v26; // r8d
  __int64 v27; // rcx
  unsigned __int8 *v28; // rdx
  int v29; // r9d
  unsigned int v30; // edx
  int v31; // r13d
  unsigned int v32; // r12d
  _DWORD *PoolWithTag; // rax
  int v34; // edx
  _DWORD *v35; // rbx
  __int64 v36; // rdx
  int v37; // r8d
  int v38; // r9d
  int v39; // r13d
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rdi
  unsigned __int8 *v43; // rax
  __int64 v44; // r14
  __int64 v45; // rsi
  int v46; // edx
  int v48; // [rsp+30h] [rbp-78h]
  char v49; // [rsp+38h] [rbp-70h]
  _BYTE *v50; // [rsp+70h] [rbp-38h]
  __int64 v51; // [rsp+78h] [rbp-30h]
  unsigned int v52; // [rsp+C8h] [rbp+20h]

  v7 = 0LL;
  v10 = a2;
  *a7 = 0;
  if ( !a4 || !a5 )
    return (unsigned int)-1073741592;
  v12 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 48LL);
  v51 = v12;
  if ( v12 )
  {
    v7 = *(_QWORD *)(v12 + 24);
    if ( !v7 )
    {
      v13 = -1073741727;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v14 = *(_QWORD *)(a2 + 64);
        v49 = *(_QWORD *)(a2 + 48);
        v48 = *(_DWORD *)(a2 + 8);
        LOBYTE(a2) = 3;
        WPP_RECORDER_SF_qdqd(
          a1[84],
          a2,
          8,
          91,
          (__int64)&WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids,
          *(_QWORD *)(v14 + 32),
          v48,
          v49,
          97);
      }
      return v13;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 168));
  }
  v15 = a1[20];
  v16 = 0LL;
  v17 = *(_DWORD *)(a2 + 8);
  if ( !v15 )
    goto LABEL_14;
  v18 = *((_DWORD *)a1 + 42);
  v19 = 0LL;
  if ( !v18 )
    goto LABEL_14;
  while ( *(unsigned __int8 *)(v15 + 40 * v19 + 4) != v17 )
  {
    v19 = (unsigned int)(v19 + 1);
    if ( (unsigned int)v19 >= v18 )
      goto LABEL_14;
  }
  v16 = v15 + 40 * v19;
  if ( !v16 )
  {
LABEL_14:
    TraceLoggingGetCollectionDescFailed(a1, v17);
    if ( !v16 )
      return (unsigned int)-1073741667;
  }
  if ( !*(_WORD *)(v16 + 22) )
  {
    v13 = -1073741808;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v19) = 3;
      WPP_RECORDER_SF_qdqd(
        a1[84],
        v19,
        8,
        92,
        (__int64)&WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
        *(_DWORD *)(v10 + 8),
        *(_QWORD *)(v10 + 48),
        16);
    }
    return v13;
  }
  v20 = (_BYTE *)a1[22];
  v21 = a5 - 1;
  v22 = a4 + 1;
  if ( *v20 )
  {
    v22 = a4;
    v21 = a5;
  }
  v23 = 0;
  v50 = v22;
  v52 = v21;
  if ( *v20 )
    v23 = *a4;
  v24 = 0LL;
  v25 = v23;
  if ( !v20 )
    goto LABEL_29;
  v26 = *((_DWORD *)a1 + 46);
  v27 = 0LL;
  if ( !v26 )
    goto LABEL_29;
  while ( 1 )
  {
    v28 = &v20[8 * v27];
    if ( *v28 == v25 )
      break;
    v27 = (unsigned int)(v27 + 1);
    if ( (unsigned int)v27 >= v26 )
      goto LABEL_29;
  }
  v24 = &v20[8 * v27];
  if ( !v28 )
  {
LABEL_29:
    TraceLoggingGetReportIdentifierFailed(a1, v25);
    if ( !v24 )
    {
      v13 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v13;
      v29 = 93;
LABEL_32:
      LOBYTE(v28) = 3;
      WPP_RECORDER_SF_qdqqdd(a1[84], (_DWORD)v28, 8, v29);
      return v13;
    }
    v21 = v52;
  }
  if ( v12 && (unsigned __int8)v24[1] != *(_DWORD *)v7 )
  {
    v13 = -1073741808;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v13;
    v29 = 94;
    goto LABEL_32;
  }
  v30 = *((unsigned __int16 *)v24 + 2);
  if ( (_WORD)v30 && (v31 = *((unsigned __int16 *)v24 + 2), v21 >= v30) )
  {
    v32 = 24;
    if ( !a6 )
      v32 = 16;
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v32, 0x43646948u);
    v35 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, v32);
      v35[2] = v31;
      v39 = 721507;
      *(_QWORD *)v35 = v50;
      *((_BYTE *)v35 + 12) = v25;
      *(_QWORD *)(a3 + 112) = v35;
      if ( a6 )
      {
        v35[4] |= 1u;
        v35[5] = 0;
      }
      else
      {
        v39 = 720911;
      }
      v40 = *(_QWORD *)(a3 + 184);
      *(_BYTE *)(v40 - 72) = 15;
      *(_DWORD *)(v40 - 48) = v39;
      *(_DWORD *)(v40 - 56) = v32;
      v41 = *(_QWORD *)(a3 + 184);
      *(_QWORD *)(v41 - 16) = HidpInterruptWriteComplete;
      *(_QWORD *)(v41 - 8) = v10;
      *(_BYTE *)(v41 - 69) = -32;
      if ( v51 )
      {
        v36 = *(_QWORD *)(v7 + 136);
        if ( v36 )
        {
          IoIncrementKeepAliveCount(*(_QWORD *)(v7 + 96));
          _InterlockedIncrement((volatile signed __int32 *)(v7 + 144));
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdqqdL(a1[84], v36, v37, v38);
      v42 = *a1;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v36) = 5;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          v36,
          4,
          10,
          (__int64)&WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids);
      }
      if ( (char)--*(_BYTE *)(a3 + 67) <= 0 )
        KeBugCheckEx(0x35u, a3, 0LL, 0LL, 0LL);
      v43 = (unsigned __int8 *)(*(_QWORD *)(a3 + 184) - 72LL);
      *(_QWORD *)(a3 + 184) = v43;
      v44 = *v43;
      *((_QWORD *)v43 + 5) = v42;
      v45 = *(_QWORD *)(v42 + 64);
      v13 = (*(__int64 (__fastcall **)(__int64, ULONG_PTR))(*(_QWORD *)(v45 + 40) + 8 * v44 + 32))(v42, a3);
      if ( *(_BYTE *)(v45 + 24) )
        v45 = *(_QWORD *)(v45 + 96);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v46) = 5;
          WPP_RECORDER_SF_qqcd(
            *(_QWORD *)(v45 + 704),
            v46,
            4,
            11,
            (__int64)&WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids,
            *(_QWORD *)(v45 + 32),
            a3,
            v44,
            v13);
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v46) = 5;
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->DeviceExtension,
            v46,
            4,
            12,
            (__int64)&WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids);
        }
      }
      *a7 = 1;
    }
    else
    {
      v13 = -1073741670;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v34) = 2;
        WPP_RECORDER_SF_qdqqd(
          a1[84],
          v34,
          8,
          96,
          (__int64)&WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
          *(_DWORD *)(v10 + 8),
          *(_QWORD *)(v10 + 48),
          a3,
          154);
      }
    }
  }
  else
  {
    v13 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qdqqdHDd(a1[84], v30, v26, (_DWORD)v20);
  }
  return v13;
}
