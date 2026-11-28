/*
 * XREFs of CTcpEcnEcho @ 0x1C0117FE4
 * Callers:
 *     TcpCcmEcnEcho @ 0x1C011A13C (TcpCcmEcnEcho.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     WPP_SF_qDDD @ 0x1C00F5D6C (WPP_SF_qDDD.c)
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer @ 0x1C01192F8 (McTemplateK0pqqqqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall CTcpEcnEcho(__int64 a1, unsigned int *a2, unsigned int *a3, int a4, int a5, int a6, unsigned int a7)
{
  __int64 v11; // r9
  unsigned int v12; // eax
  unsigned int v13; // r8d
  int v14; // edx
  unsigned int v15; // ecx
  unsigned int v16; // edi
  __int64 v18; // [rsp+20h] [rbp-88h]
  __int64 v19; // [rsp+28h] [rbp-80h]
  __int64 v20; // [rsp+30h] [rbp-78h]
  int v21; // [rsp+48h] [rbp-60h]
  int v22; // [rsp+50h] [rbp-58h]
  _QWORD v23[2]; // [rsp+60h] [rbp-48h] BYREF

  if ( (byte_1C0207DE2 & 0x10) != 0 )
  {
    v11 = a1 - 208;
    if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v11 + 690) & 0x200) != 0) )
    {
      v22 = *(_DWORD *)(a1 + 36);
      v21 = *(_DWORD *)(a1 + 16);
      v12 = *a2;
      v23[1] = 0LL;
      v23[0] = a1 - 208;
      McTemplateK0pqqqqqqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CTCP_DATA_TRANSFER_ECN,
        (unsigned int)v23,
        v11,
        v12,
        0,
        a6,
        a4,
        0,
        v21,
        v22);
    }
  }
  if ( *a2 != a4 )
  {
    v13 = (*a2 - *(_DWORD *)(a1 + 16)) >> 1;
    v14 = *(_DWORD *)(a1 + 16) - (*(_DWORD *)(a1 + 16) >> 1);
    *(_DWORD *)(a1 + 16) = v14;
    v15 = v13 + v14;
    if ( v13 + v14 >= a7 >> 1 )
      v15 = a7 >> 1;
    v16 = a5 * a4;
    if ( v15 > v16 )
      v16 = v15;
    *a3 = v16;
    *a2 = v16;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      LODWORD(v20) = a6;
      LODWORD(v19) = v16;
      LODWORD(v18) = *(_DWORD *)(a1 + 16);
      WPP_SF_qDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x12u,
        (__int64)&WPP_7ffd31817af8384ce9b58798bef1f4b6_Traceguids,
        a1,
        v18,
        v19,
        v20);
    }
  }
  return 0LL;
}
