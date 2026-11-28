/*
 * XREFs of WlSecureDesktoppRpcServerUninit @ 0x140022A6C
 * Callers:
 *     WlSecureDesktoppRpcServerInit @ 0x140022B28 (WlSecureDesktoppRpcServerInit.c)
 *     WlSecureDesktopiShutdown @ 0x140022CD4 (WlSecureDesktopiShutdown.c)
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
  if ( dword_1400D0640 )
  {
    v1 = RpcEpUnregister(&unk_1400A1220, qword_1400D0638, &stru_1400D0528);
    v2 = dword_1400D0640;
    v0 = v1;
    if ( !v1 )
      v2 = 0;
    dword_1400D0640 = v2;
  }
  if ( qword_1400D0638 )
  {
    v0 = RpcBindingVectorFree(&qword_1400D0638);
    v3 = qword_1400D0638;
    if ( !v0 )
      v3 = 0LL;
    qword_1400D0638 = v3;
  }
  if ( dword_1400D0644 )
  {
    v0 = RpcServerUnregisterIf(&unk_1400A1220, 0LL, 1u);
    v4 = dword_1400D0644;
    if ( !v0 )
      v4 = 0;
    dword_1400D0644 = v4;
  }
  return v0;
}
