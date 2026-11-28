/*
 * XREFs of TcpExitBHModeDuetoTimeout @ 0x1C009B04C
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C000E96C (TcpRetransmitTimeout.c)
 * Callees:
 *     ExitBHMode @ 0x1C009B0B4 (ExitBHMode.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     McTemplateK0pqqz_EtwWriteTransfer @ 0x1C011A9A8 (McTemplateK0pqqz_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpExitBHModeDuetoTimeout(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-48h]
  int v4; // [rsp+28h] [rbp-40h]
  _QWORD v5[2]; // [rsp+40h] [rbp-28h] BYREF

  ExitBHMode();
  if ( dword_1C01FECA4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0206C41 & 8) != 0 )
  {
    v5[1] = 0LL;
    v4 = *(_DWORD *)(a1 + 180);
    v3 = *(_DWORD *)(a1 + 164);
    v5[0] = a1;
    McTemplateK0pqqz_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_BLACKHOLE_DETECTION_EXIT,
      (unsigned int)v5,
      a1,
      v3,
      v4,
      (__int64)L"timeout on TCB");
  }
  result = *(unsigned int *)(a1 + 180);
  *(_DWORD *)(a1 + 164) = result;
  return result;
}
