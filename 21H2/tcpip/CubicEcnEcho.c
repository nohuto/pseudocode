/*
 * XREFs of CubicEcnEcho @ 0x1C0116534
 * Callers:
 *     TcpCcmEcnEcho @ 0x1C011A13C (TcpCcmEcnEcho.c)
 * Callees:
 *     ChangeHystartState @ 0x1C00034B4 (ChangeHystartState.c)
 *     UpdateWindowMax @ 0x1C0003514 (UpdateWindowMax.c)
 *     TcpQueryMicrosecondCount @ 0x1C0057AC8 (TcpQueryMicrosecondCount.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C00FDFB0 (McTemplateK0pqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall CubicEcnEcho(unsigned __int64 *a1, unsigned int *a2, unsigned int *a3, unsigned int a4, int a5)
{
  unsigned int v9; // esi
  GUID v11; // [rsp+40h] [rbp-48h] BYREF

  ChangeHystartState((__int64)a1, 2, *a2, *a3);
  if ( *a2 != a4 )
  {
    UpdateWindowMax((__int64)a1, *a2, a4, 0);
    v9 = a5 * a4;
    if ( v9 <= 7 * *a2 / 0xA )
      v9 = 7 * *a2 / 0xA;
    *a3 = v9;
    *a2 = v9;
    *a1 = (unsigned __int64)TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) >> 10;
  }
  if ( dword_1C01FFDA4 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)a1 + 241) & 0x200) != 0)
    && (byte_1C0207DE2 & 8) != 0 )
  {
    *(_QWORD *)v11.Data4 = 0LL;
    *(_QWORD *)&v11.Data1 = a1 - 26;
    McTemplateK0pqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_CUBIC_DATA_TRANSFER_ECN, &v11);
  }
  return 0LL;
}
