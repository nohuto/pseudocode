/*
 * XREFs of NtfsFreeBitmapRun @ 0x1C0114924
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C0113CEC (NtfsDeallocateClusters.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     WPP_SF_qqqi @ 0x1C0043DC4 (WPP_SF_qqqi.c)
 *     NtfsWriteLog @ 0x1C00F4500 (NtfsWriteLog.c)
 *     NtfsRestartClearBitsInBitMap @ 0x1C0114D90 (NtfsRestartClearBitsInBitMap.c)
 *     NtfsTieredLcnLength @ 0x1C0114DF8 (NtfsTieredLcnLength.c)
 *     NtfsPinStream @ 0x1C0119910 (NtfsPinStream.c)
 */

void __fastcall NtfsFreeBitmapRun(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, char a5)
{
  unsigned __int64 v6; // r14
  PVOID v9; // rcx
  _QWORD *v10; // rbx
  _QWORD *v11; // rsi
  char v12; // al
  __int64 v13; // rdx
  signed __int64 v14; // rbx
  int v15; // r13d
  ULONG v16; // esi
  ULONG v17; // esi
  __int64 v18; // rbx
  signed __int64 v19; // rcx
  signed __int64 v20; // rax
  PVOID Bcb; // [rsp+78h] [rbp-C0h] BYREF
  int v22; // [rsp+80h] [rbp-B8h]
  __int64 v23; // [rsp+88h] [rbp-B0h] BYREF
  ULONG v24; // [rsp+90h] [rbp-A8h]
  _RTL_BITMAP BitMapHeader; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+A8h] [rbp-90h] BYREF
  __int64 v27; // [rsp+B0h] [rbp-88h] BYREF
  PULONG BitMapBuffer; // [rsp+B8h] [rbp-80h] BYREF
  unsigned __int64 v29; // [rsp+C0h] [rbp-78h]
  _QWORD v30[2]; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v31; // [rsp+D8h] [rbp-60h]
  _QWORD *v32; // [rsp+E0h] [rbp-58h]
  __int128 v33; // [rsp+E8h] [rbp-50h] BYREF

  v6 = a3;
  v29 = a3;
  BitMapHeader = 0LL;
  v23 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_qqqi(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x20u,
      (__int64)&WPP_abec283c20893363adac2fee4ba5b7d7_Traceguids,
      a1,
      a2,
      a3,
      *a4);
  }
  v9 = 0LL;
  Bcb = 0LL;
  *(_QWORD *)(a2 + 1504) += *a4;
  v10 = *(_QWORD **)(a2 + 512);
  while ( 1 )
  {
    v30[1] = v10;
    if ( v10 == (_QWORD *)(a2 + 512) )
      break;
    v11 = v10 - 1;
    v32 = v10 - 1;
    v30[0] = 0LL;
    do
    {
      v12 = NtfsTieredLcnLength((_DWORD)v9, (int)v10 - 8, v6, *a4, (__int64)&v26, (__int64)&v27, (__int64)v30);
      if ( v26 == -1 )
        break;
      LODWORD(v9) = v27;
      if ( v27 > v11[17] )
        v11[17] = v27;
    }
    while ( v12 );
    v10 = (_QWORD *)*v10;
    v9 = Bcb;
  }
  if ( (a5 & 2) != 0 )
  {
    v33 = v6;
    *((_QWORD *)&v33 + 1) = *a4;
    NtfsWriteLog(a1, *(_QWORD *)(a2 + 72), v9, 10, (__int64 *)&v33, 16, 0, 0LL, 0, 0LL, 0, 0, 0);
    v9 = Bcb;
  }
  v13 = *a4;
  while ( v13 > 0 )
  {
    BitMapBuffer = 0LL;
    v14 = v6 & 0xFFFFFFFFFFFF8000uLL;
    v15 = v6 & 0xFFFF8000;
    if ( (__int64)(*(_QWORD *)(a2 + 296) - (v6 & 0xFFFFFFFFFFFF8000uLL)) >= 0x8000 )
      v16 = 0x8000;
    else
      v16 = *(_DWORD *)(a2 + 296) - v14;
    v31 = v14 >> 3;
    NtfsPinStream(a1, *(_QWORD *)(a2 + 72), v14 >> 3, (v16 + 7) >> 3, &Bcb, &BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v16);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_qqqi(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x21u,
        (__int64)&WPP_abec283c20893363adac2fee4ba5b7d7_Traceguids,
        a1,
        &BitMapHeader,
        v6 & 0xFFFFFFFFFFFF8000uLL,
        v6);
    }
    v17 = v6 - v15;
    v24 = v6 - v15;
    v18 = (unsigned int)(BitMapHeader.SizeOfBitMap - (v6 - v15));
    if ( *a4 <= v18 )
      LODWORD(v18) = *(_DWORD *)a4;
    v22 = v18;
    if ( RtlAreBitsSet(&BitMapHeader, v17, v18) )
    {
      LODWORD(v23) = v6 - v15;
      HIDWORD(v23) = v18;
      NtfsWriteLog(a1, *(_QWORD *)(a2 + 72), Bcb, 22, &v23, 8, 21, &v23, 8, v31, 0, 0, BitMapHeader.SizeOfBitMap >> 3);
      *(_QWORD *)(a2 + 304) += (unsigned int)v18;
      v19 = *(_QWORD *)(a2 + 304);
      v20 = *(_QWORD *)(a2 + 8336);
      if ( v20 < v19 )
      {
        _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8336), v19, v20);
        v17 = v24;
        LODWORD(v18) = v22;
        v6 = v29;
      }
      NtfsRestartClearBitsInBitMap(a1, &BitMapHeader, v17, (unsigned int)v18);
    }
    v9 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v9 = 0LL;
      Bcb = 0LL;
    }
    v13 = *a4 - (unsigned int)v18;
    *a4 = v13;
    v6 += (unsigned int)v18;
    v29 = v6;
  }
  if ( v9 )
    CcUnpinData(v9);
}
