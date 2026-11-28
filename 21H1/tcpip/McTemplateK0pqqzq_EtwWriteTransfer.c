/*
 * XREFs of McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C00FE89C
 * Callers:
 *     TcpTcbReassemblyInsertSegment @ 0x1C000D798 (TcpTcbReassemblyInsertSegment.c)
 *     TcpRetransmitTcbSend @ 0x1C000DDDC (TcpRetransmitTcbSend.c)
 *     TcpDequeueTcbSend @ 0x1C00189E0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     TcpEnqueueTcbSack @ 0x1C00501A8 (TcpEnqueueTcbSack.c)
 *     TcpShutdownTcb @ 0x1C005F680 (TcpShutdownTcb.c)
 *     TcpDequeueTcbSack @ 0x1C007E2BC (TcpDequeueTcbSack.c)
 *     TcpInjectFin @ 0x1C0109CE4 (TcpInjectFin.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C0116260 (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EF33C (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS McTemplateK0pqqzq_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  const wchar_t *v4; // rcx
  __int64 v6; // rax
  int v7; // edx
  _BYTE v9[16]; // [rsp+30h] [rbp-39h] BYREF
  va_list v10; // [rsp+40h] [rbp-29h]
  __int64 v11; // [rsp+48h] [rbp-21h]
  va_list v12; // [rsp+50h] [rbp-19h]
  __int64 v13; // [rsp+58h] [rbp-11h]
  va_list v14; // [rsp+60h] [rbp-9h]
  __int64 v15; // [rsp+68h] [rbp-1h]
  const wchar_t *v16; // [rsp+70h] [rbp+7h]
  int v17; // [rsp+78h] [rbp+Fh]
  int v18; // [rsp+7Ch] [rbp+13h]
  va_list v19; // [rsp+80h] [rbp+17h]
  __int64 v20; // [rsp+88h] [rbp+1Fh]
  __int64 v21; // [rsp+C8h] [rbp+5Fh] BYREF
  va_list va; // [rsp+C8h] [rbp+5Fh]
  __int64 v23; // [rsp+D0h] [rbp+67h] BYREF
  va_list va1; // [rsp+D0h] [rbp+67h]
  __int64 v25; // [rsp+D8h] [rbp+6Fh] BYREF
  va_list va2; // [rsp+D8h] [rbp+6Fh]
  const wchar_t *v27; // [rsp+E0h] [rbp+77h]
  va_list va3; // [rsp+E8h] [rbp+7Fh] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v21 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v23 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v25 = va_arg(va3, _QWORD);
  v27 = va_arg(va3, const wchar_t *);
  v11 = 8LL;
  va_copy(v10, va);
  v4 = v27;
  va_copy(v12, va1);
  v13 = 4LL;
  va_copy(v14, va2);
  v15 = 4LL;
  if ( v27 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v27[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  v17 = v7;
  v18 = 0;
  if ( !v27 )
    v4 = L"NULL";
  v20 = 4LL;
  v16 = v4;
  va_copy(v19, va3);
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 6u, (PEVENT_DATA_DESCRIPTOR)v9);
}
