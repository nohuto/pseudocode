/*
 * XREFs of InetInitializeSessionInformationAf @ 0x1C00932B0
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00262E0 (TcpSetSockOptTcb.c)
 *     TcpApplySynOptionsToTcb @ 0x1C005FD40 (TcpApplySynOptionsToTcb.c)
 *     TcpTryToEnterBHMode @ 0x1C0086E20 (TcpTryToEnterBHMode.c)
 *     InetResolveSetSockOptSs @ 0x1C00930B8 (InetResolveSetSockOptSs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetInitializeSessionInformationAf(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rax
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+28h] [rbp-10h]

  v2 = 0LL;
  v6 = *(_QWORD *)(a1 + 40);
  v4 = *(_QWORD *)(a1 + 48);
  v7 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64 *))(v4 + 240))(&v6);
  if ( (int)result >= 0 )
    v2 = v7;
  *a2 = v2;
  return result;
}
