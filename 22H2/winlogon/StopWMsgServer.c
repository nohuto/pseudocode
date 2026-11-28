/*
 * XREFs of StopWMsgServer @ 0x140022398
 * Callers:
 *     StartWMsgKServer @ 0x140021E9C (StartWMsgKServer.c)
 *     ?WMsgClntTerminate@@YAKXZ @ 0x140022098 (-WMsgClntTerminate@@YAKXZ.c)
 *     StartWMsgServer @ 0x1400220B0 (StartWMsgServer.c)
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
  if ( dword_1400D06A0 )
  {
    v1 = RpcEpUnregister(&unk_1400A1160, BindingVector, &UuidVector);
    if ( v1 )
      v0 = v1;
    else
      dword_1400D06A0 = 0;
  }
  if ( BindingVector )
  {
    v2 = RpcBindingVectorFree(&BindingVector);
    if ( v2 )
      v0 = v2;
    else
      BindingVector = 0LL;
  }
  if ( dword_1400D0648 )
  {
    v3 = RpcServerUnregisterIf(&unk_1400A1160, 0LL, 1u);
    if ( v3 )
      v0 = v3;
    else
      dword_1400D0648 = 0;
  }
  if ( dword_1400D06B0 )
  {
    v4 = RpcServerUnregisterIf(&unk_1400A11C0, 0LL, 1u);
    if ( v4 )
      v0 = v4;
    else
      dword_1400D06B0 = 0;
  }
  result = v0;
  qword_1400D0660 = 0LL;
  qword_1400D0668 = 0LL;
  qword_1400D0670 = 0LL;
  qword_1400D0678 = 0LL;
  qword_1400D0680 = 0LL;
  qword_1400D0688 = 0LL;
  qword_1400D0690 = 0LL;
  qword_1400D0698 = 0LL;
  return result;
}
