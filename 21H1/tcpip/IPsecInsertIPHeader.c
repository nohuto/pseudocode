/*
 * XREFs of IPsecInsertIPHeader @ 0x1C0180484
 * Callers:
 *     IppTransformIPsecPacket @ 0x1C015E7A8 (IppTransformIPsecPacket.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C002F650 (NetioRetreatNetBuffer.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     NetioGetDataBufferIfSafe @ 0x1C0098694 (NetioGetDataBufferIfSafe.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     tcpxsum @ 0x1C009C3F0 (tcpxsum.c)
 *     memmove @ 0x1C009C580 (memmove.c)
 */

__int64 __fastcall IPsecInsertIPHeader(__int64 a1, __int64 a2, ULONG a3, __int128 *a4, __int128 *a5, int a6, char a7)
{
  size_t v8; // rbx
  ULONG v9; // r15d
  NDIS_STATUS v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // r14d
  unsigned int v14; // eax
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  char *DataBufferIfSafe; // rax
  __int128 *p_Src; // rdx
  __int128 *v19; // rcx
  __int64 v21; // [rsp+30h] [rbp-50h] BYREF
  __int128 Src; // [rsp+38h] [rbp-48h] BYREF
  int v23; // [rsp+48h] [rbp-38h]
  _BYTE v24[40]; // [rsp+50h] [rbp-30h] BYREF

  v23 = 0;
  *(_QWORD *)&v24[32] = 0LL;
  v8 = 20LL;
  v21 = 0LL;
  v9 = 20;
  if ( a6 )
    v9 = 40;
  Src = 0LL;
  memset(v24, 0, 32);
  v11 = NetioRetreatNetBuffer((struct _NET_BUFFER *)a2, v9, a3);
  v13 = v11;
  if ( v11 )
  {
    WfpReportSysErrorAsNtStatus(v12, (int)"NetioRetreatNetBuffer", v11);
  }
  else
  {
    if ( a6 )
    {
      v15 = *a4;
      v24[6] = a7;
      v24[7] = 0x80;
      *(_OWORD *)&v24[8] = v15;
      v16 = *a5;
      *(_WORD *)&v24[4] = __ROR2__(*(_WORD *)(a2 + 24) - 40, 8);
      *(_DWORD *)v24 = _byteswap_ulong(0x60000000u);
      *(_OWORD *)&v24[24] = v16;
    }
    else
    {
      BYTE9(Src) = a7;
      HIDWORD(Src) = *(_DWORD *)a4;
      LOBYTE(Src) = 69;
      BYTE8(Src) = -1;
      v23 = *(_DWORD *)a5;
      BYTE1(Src) &= 3u;
      WORD2(Src) = __ROR2__(_InterlockedExchangeAdd(&g_FragmentId, 1u), 8);
      WORD1(Src) = __ROR2__(*(_WORD *)(a2 + 24), 8);
      WORD5(Src) = 0;
      v14 = tcpxsum(0, (const char *)&Src, v9);
      WORD5(Src) = ~(v14 + HIWORD(v14) + ((unsigned int)((unsigned __int16)v14 + HIWORD(v14)) >> 16));
    }
    DataBufferIfSafe = NetioGetDataBufferIfSafe(a2, v9, 1);
    if ( DataBufferIfSafe )
    {
      p_Src = (__int128 *)v24;
      if ( a6 )
        v8 = 40LL;
      else
        p_Src = &Src;
      memmove(DataBufferIfSafe, p_Src, v8);
    }
    else
    {
      v19 = (__int128 *)v24;
      if ( a6 )
        v8 = 40LL;
      else
        v19 = &Src;
      RtlCopyBufferToMdl(v19, *(_QWORD *)(a2 + 8), *(unsigned int *)(a2 + 16), v8, &v21);
    }
  }
  return v13;
}
