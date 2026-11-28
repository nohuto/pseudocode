/*
 * XREFs of TcpExitBHModeDuetoTimeout @ 0x1C00A4E8C
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C0068AD0 (TcpRetransmitTimeout.c)
 * Callees:
 *     ExitBHMode @ 0x1C00A4EF4 (ExitBHMode.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     McTemplateK0pqqz_EtwWriteTransfer @ 0x1C0118EF8 (McTemplateK0pqqz_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpExitBHModeDuetoTimeout(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-48h]
  int v4; // [rsp+28h] [rbp-40h]
  _QWORD v5[2]; // [rsp+40h] [rbp-28h] BYREF

  ExitBHMode();
  if ( dword_1C01FED64 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0206DA1 & 8) != 0 )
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
