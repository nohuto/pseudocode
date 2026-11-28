/*
 * XREFs of StopWMsgServer @ 0x140022AD8
 * Callers:
 *     StartWMsgKServer @ 0x1400225DC (StartWMsgKServer.c)
 *     ?WMsgClntTerminate@@YAKXZ @ 0x1400227D8 (-WMsgClntTerminate@@YAKXZ.c)
 *     StartWMsgServer @ 0x1400227F0 (StartWMsgServer.c)
 * Callees:
 *     <none>
 */

__int64 StopWMsgServer()
{
  unsigned __int32 v0; // ebx
  RPC_STATUS v1; // eax
  RPC_STATUS v2; // eax
  RPC_STATUS v3; // eax
  RPC_STATUS v4; // eax
  __int64 result; // rax

  v0 = 0;
  if ( dword_1400D16A0 )
  {
    v1 = RpcEpUnregister(&unk_1400A21C0, BindingVector, &UuidVector);
    if ( v1 )
      v0 = v1;
    else
      dword_1400D16A0 = 0;
  }
  if ( BindingVector )
  {
    v2 = RpcBindingVectorFree(&BindingVector);
    if ( v2 )
      v0 = v2;
    else
      BindingVector = 0LL;
  }
  if ( dword_1400D1648 )
  {
    v3 = RpcServerUnregisterIf(&unk_1400A21C0, 0LL, 1u);
    if ( v3 )
      v0 = v3;
    else
      dword_1400D1648 = 0;
  }
  if ( dword_1400D16B0 )
  {
    v4 = RpcServerUnregisterIf(&unk_1400A2220, 0LL, 1u);
    if ( v4 )
      v0 = v4;
    else
      dword_1400D16B0 = 0;
  }
  result = v0;
  qword_1400D1660 = 0LL;
  qword_1400D1668 = 0LL;
  qword_1400D1670 = 0LL;
  qword_1400D1678 = 0LL;
  qword_1400D1680 = 0LL;
  qword_1400D1688 = 0LL;
  qword_1400D1690 = 0LL;
  qword_1400D1698 = 0LL;
  return result;
}
