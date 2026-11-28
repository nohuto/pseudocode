/*
 * XREFs of TcpDeliverFinToClient @ 0x1C00204AC
 * Callers:
 *     TcpDeliverReceive @ 0x1C000B370 (TcpDeliverReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C000C930 (TcpLeaveTcbDelivery.c)
 *     TcpAllowFin @ 0x1C0020424 (TcpAllowFin.c)
 *     TcpDeliverInput @ 0x1C005A1B0 (TcpDeliverInput.c)
 *     TcpInjectReceive @ 0x1C0109CE8 (TcpInjectReceive.c)
 * Callees:
 *     TcpFlushRequestReceive @ 0x1C0003474 (TcpFlushRequestReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C000C930 (TcpLeaveTcbDelivery.c)
 *     TcpShutdownTcb @ 0x1C0022660 (TcpShutdownTcb.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C0100B94 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpDeliverFinToClient(KSPIN_LOCK *SpinLock)
{
  __int64 result; // rax
  unsigned int v3; // ecx
  KSPIN_LOCK v4; // rax
  int v5; // ecx
  int v6; // edx
  KSPIN_LOCK v7; // rax
  KSPIN_LOCK v8; // rcx
  unsigned int v9; // [rsp+60h] [rbp-58h]
  int v10; // [rsp+70h] [rbp-48h] BYREF
  _QWORD v11[2]; // [rsp+78h] [rbp-40h] BYREF
  __int128 v12; // [rsp+88h] [rbp-30h] BYREF
  int v13; // [rsp+98h] [rbp-20h]

  result = 0LL;
  v3 = *((_DWORD *)SpinLock + 29);
  v13 = 0;
  v12 = 0LL;
  if ( (v3 & 0x200000) == 0 )
  {
    if ( SpinLock[56] || (v4 = SpinLock[68]) != 0 && *(_QWORD *)(v4 + 8) )
    {
      TcpFlushRequestReceive(SpinLock);
      v3 = *((_DWORD *)SpinLock + 29);
    }
    result = 256LL;
    if ( (v3 & 0x100) == 0 )
    {
      v5 = v3 | 0x100;
      *((_DWORD *)SpinLock + 29) = v5;
      v6 = v5;
      if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
      {
        v6 = v5;
        if ( (byte_1C0207DE2 & 0x10) != 0 )
        {
          v9 = *((_DWORD *)SpinLock + 102);
          v11[1] = 0LL;
          v11[0] = SpinLock;
          McTemplateK0ppppqpqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DELIVERY_FIN,
            (unsigned int)v11,
            (_DWORD)SpinLock,
            (_BYTE)SpinLock - 72,
            0,
            0,
            0,
            0,
            0,
            0,
            0,
            v9);
          v6 = *((_DWORD *)SpinLock + 29);
        }
      }
      *((_DWORD *)SpinLock + 29) = v6 | 0x200000;
      SpinLock[55] = (KSPIN_LOCK)&v12;
      KeReleaseSpinLock(SpinLock, 2u);
      v7 = SpinLock[11];
      v8 = SpinLock[12];
      v10 = 2;
      (*(void (__fastcall **)(KSPIN_LOCK, int *))(v7 + 8))(v8, &v10);
      KeAcquireSpinLockAtDpcLevel(SpinLock);
      TcpLeaveTcbDelivery((__int64)SpinLock, SpinLock + 55);
      result = *((unsigned int *)SpinLock + 29);
      if ( (result & 4) == 0 && (SpinLock[15] & 2) == 0 )
        return TcpShutdownTcb(SpinLock);
    }
  }
  return result;
}
