/*
 * XREFs of ChangeHystartState @ 0x1C00034B4
 * Callers:
 *     TcpCcmDuplicateAck @ 0x1C0003E08 (TcpCcmDuplicateAck.c)
 *     TcpDequeueTcbSend @ 0x1C0011EF0 (TcpDequeueTcbSend.c)
 *     CubicEcnEcho @ 0x1C0116534 (CubicEcnEcho.c)
 *     CubicInitializeConnection @ 0x1C011663C (CubicInitializeConnection.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McTemplateK0phqq_EtwWriteTransfer @ 0x1C01166A4 (McTemplateK0phqq_EtwWriteTransfer.c)
 */

__int64 __fastcall ChangeHystartState(__int64 a1, __int16 a2, char a3, char a4)
{
  __int64 v5; // r9
  __int64 result; // rax
  _QWORD v7[2]; // [rsp+40h] [rbp-28h] BYREF

  *(_WORD *)(a1 + 28) = a2;
  v5 = a1 - 208;
  if ( dword_1C01FFDA4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(v5 + 690) & 0x200) != 0)
    && (byte_1C0207DE2 & 8) != 0 )
  {
    v7[1] = 0LL;
    v7[0] = a1 - 208;
    return McTemplateK0phqq_EtwWriteTransfer(
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
             a2,
             (unsigned int)v7,
             v5,
             a2,
             a3,
             a4);
  }
  return result;
}
