/*
 * XREFs of CTcpTryToOpenDWnd @ 0x1C01179C4
 * Callers:
 *     CTcpCumulativeAck @ 0x1C0116428 (CTcpCumulativeAck.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x1C00F4608 (WPP_SF_q.c)
 *     WPP_SF_qDDD @ 0x1C00F464C (WPP_SF_qDDD.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C0100480 (McTemplateK0qq_EtwWriteTransfer.c)
 */

__int64 __fastcall CTcpTryToOpenDWnd(__int64 *a1, unsigned int *a2, _DWORD *a3, int a4)
{
  __int64 *v4; // rax
  __int64 *v8; // rax
  __int64 **v10; // rcx
  __int16 v11; // r9
  unsigned int v12; // eax
  __int64 v13; // [rsp+20h] [rbp-58h]
  unsigned __int128 v14; // [rsp+40h] [rbp-38h] BYREF

  v4 = (__int64 *)*a1;
  *((_DWORD *)a1 + 4) = a4;
  *a2 += a4;
  *((_DWORD *)a1 + 6) = 0;
  *((_DWORD *)a1 + 7) = 0xFFFF;
  *((_DWORD *)a1 + 8) = 0;
  *((_DWORD *)a1 + 5) = 0;
  *((_DWORD *)a1 + 11) = 0;
  if ( v4 == a1 )
  {
    v8 = (__int64 *)FsbAllocate(CTcpRttTrackingPool);
    if ( !v8 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x13u,
          (__int64)&WPP_7ffd31817af8384ce9b58798bef1f4b6_Traceguids,
          a1);
      }
      return 3221225495LL;
    }
    v10 = (__int64 **)a1[1];
    if ( *v10 != a1 )
      __fastfail(3u);
    v8[1] = (__int64)v10;
    *v8 = (__int64)a1;
    *v10 = v8;
    a1[1] = (__int64)v8;
    v11 = *((_WORD *)a1 + 30) & 0xFF00 | 0x11;
    *((_WORD *)a1 + 30) = v11;
    v12 = *a2;
    *((_DWORD *)a1 + 11) = 0;
    *((_DWORD *)a1 + 10) = v12 / (32 * (unsigned int)((unsigned __int8)v11 >> 4));
    if ( (byte_1C0206DA5 & 4) != 0
      && dword_1C01FED64 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)a1 + 241) & 0x200) != 0) )
    {
      v14 = (unsigned __int64)(a1 - 26);
      LODWORD(v13) = (unsigned __int8)v11 >> 4;
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CTCP_ASSIGNED_BLOCKS,
        (const GUID *)&v14,
        v11 & 0xF,
        v13);
    }
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    LODWORD(v13) = *a2;
    WPP_SF_qDDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x14u,
      (__int64)&WPP_7ffd31817af8384ce9b58798bef1f4b6_Traceguids,
      a1,
      v13,
      *a3,
      *((_DWORD *)a1 + 9));
  }
  return 0LL;
}
