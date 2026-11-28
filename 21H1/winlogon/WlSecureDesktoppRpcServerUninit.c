/*
 * XREFs of WlSecureDesktoppRpcServerUninit @ 0x14002B44C
 * Callers:
 *     WlSecureDesktoppRpcServerInit @ 0x14002B508 (WlSecureDesktoppRpcServerInit.c)
 *     WlSecureDesktopiShutdown @ 0x14002B6B4 (WlSecureDesktopiShutdown.c)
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
  if ( dword_1400C75C0 )
  {
    v1 = RpcEpUnregister(&unk_140098300, qword_1400C75B8, &stru_1400C74F8);
    v2 = dword_1400C75C0;
    v0 = v1;
    if ( !v1 )
      v2 = 0;
    dword_1400C75C0 = v2;
  }
  if ( qword_1400C75B8 )
  {
    v0 = RpcBindingVectorFree(&qword_1400C75B8);
    v3 = qword_1400C75B8;
    if ( !v0 )
      v3 = 0LL;
    qword_1400C75B8 = v3;
  }
  if ( dword_1400C75C4 )
  {
    v0 = RpcServerUnregisterIf(&unk_140098300, 0LL, 1u);
    v4 = dword_1400C75C4;
    if ( !v0 )
      v4 = 0;
    dword_1400C75C4 = v4;
  }
  return v0;
}
