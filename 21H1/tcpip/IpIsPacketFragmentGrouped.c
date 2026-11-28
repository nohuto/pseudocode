/*
 * XREFs of IpIsPacketFragmentGrouped @ 0x1C0176FD8
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x1C017FC80 (IpSecFwPacketsProcessing.c)
 *     IPSecInboundForwardDoTunnelProcessing @ 0x1C023FB3C (IPSecInboundForwardDoTunnelProcessing.c)
 *     IPSecOutboundForwardDoTunnelProcessing @ 0x1C0240B9C (IPSecOutboundForwardDoTunnelProcessing.c)
 *     IdpShouldSkipClassifyV6 @ 0x1C0255C88 (IdpShouldSkipClassifyV6.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

char __fastcall IpIsPacketFragmentGrouped(int a1, __int64 a2)
{
  char v4; // cl
  struct _NET_BUFFER *v6; // rcx
  unsigned __int16 v7; // dx
  PVOID DataBuffer; // rax
  __int64 (__fastcall *v9)(int, int, int, int, __int64, __int64, __int64, __int64); // r10
  int v10; // [rsp+50h] [rbp+7h] BYREF
  int v11; // [rsp+54h] [rbp+Bh] BYREF
  int v12; // [rsp+58h] [rbp+Fh] BYREF
  int v13; // [rsp+5Ch] [rbp+13h] BYREF
  __int64 v14; // [rsp+60h] [rbp+17h] BYREF
  __int64 v15; // [rsp+68h] [rbp+1Fh] BYREF
  _OWORD Storage[2]; // [rsp+70h] [rbp+27h] BYREF
  __int64 v17; // [rsp+90h] [rbp+47h]

  v13 = 0;
  v12 = 0;
  v11 = 0;
  v10 = 0;
  v15 = 0LL;
  v14 = 0LL;
  v4 = byte_1C01FD6FF;
  v17 = 0LL;
  if ( a1 )
    v4 = byte_1C01F84CF;
  memset(Storage, 0, sizeof(Storage));
  if ( !v4 )
    return 0;
  v6 = *(struct _NET_BUFFER **)(a2 + 8);
  v7 = word_1C01F9258;
  if ( a1 )
    v7 = word_1C01F4028;
  DataBuffer = NdisGetDataBuffer(v6, v7, Storage, 1u, 0);
  v9 = off_1C01F92F8;
  if ( a1 )
    v9 = off_1C01F40C8;
  return v9(a2, (int)DataBuffer, (int)&v15, (int)&v14, (__int64)&v13, (__int64)&v12, (__int64)&v11, (__int64)&v10);
}
