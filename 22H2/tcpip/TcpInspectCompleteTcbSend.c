/*
 * XREFs of TcpInspectCompleteTcbSend @ 0x1C00FDBE4
 * Callers:
 *     InetInspectSendComplete @ 0x1C00EF7D0 (InetInspectSendComplete.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C0065560 (TcpDereferenceTcb.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C00FD234 (McTemplateK0pzqq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpInspectCompleteTcbSend(__int64 a1, __int64 a2, unsigned int a3)
{
  int v7; // [rsp+28h] [rbp-50h]
  GUID v8; // [rsp+40h] [rbp-38h] BYREF

  if ( *(_DWORD *)(a1 + 108) == 2 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 568) + 304LL) = *(_QWORD *)(a2 + 56);
    *(_WORD *)(a1 + 122) |= 0x400u;
  }
  else
  {
    if ( dword_1C01FED64 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
      && (byte_1C0206DA2 & 4) != 0 )
    {
      v7 = *(_DWORD *)(a2 + 56);
      *(_QWORD *)v8.Data4 = 0LL;
      *(_QWORD *)&v8.Data1 = a1;
      McTemplateK0pzqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SEND_COMPLETE,
        &v8,
        a1,
        L"inspect",
        v7,
        0);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))a2)(*(_QWORD *)(a2 + 8), a3, *(_QWORD *)(a2 + 56));
  }
  return TcpDereferenceTcb(a1);
}
