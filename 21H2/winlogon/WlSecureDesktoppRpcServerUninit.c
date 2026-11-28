/*
 * XREFs of WlSecureDesktoppRpcServerUninit @ 0x140022F64
 * Callers:
 *     WlSecureDesktoppRpcServerInit @ 0x140023020 (WlSecureDesktoppRpcServerInit.c)
 *     WlSecureDesktopiShutdown @ 0x1400340F0 (WlSecureDesktopiShutdown.c)
 * Callees:
 *     <none>
 */

__int64 WlSecureDesktoppRpcServerUninit()
{
  unsigned __int32 v0; // edx
  RPC_STATUS v1; // eax
  int v2; // ecx
  RPC_BINDING_VECTOR *v3; // rax
  int v4; // eax

  v0 = 0;
  if ( dword_1400D1640 )
  {
    v1 = RpcEpUnregister(&unk_1400A2280, qword_1400D1638, &stru_1400D1528);
    v2 = dword_1400D1640;
    v0 = v1;
    if ( !v1 )
      v2 = 0;
    dword_1400D1640 = v2;
  }
  if ( qword_1400D1638 )
  {
    v0 = RpcBindingVectorFree(&qword_1400D1638);
    v3 = qword_1400D1638;
    if ( !v0 )
      v3 = 0LL;
    qword_1400D1638 = v3;
  }
  if ( dword_1400D1644 )
  {
    v0 = RpcServerUnregisterIf(&unk_1400A2280, 0LL, 1u);
    v4 = dword_1400D1644;
    if ( !v0 )
      v4 = 0;
    dword_1400D1644 = v4;
  }
  return v0;
}
