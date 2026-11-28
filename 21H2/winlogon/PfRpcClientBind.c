/*
 * XREFs of PfRpcClientBind @ 0x1400A04E4
 * Callers:
 *     PfRpcSendCommand @ 0x1400A0804 (PfRpcSendCommand.c)
 * Callees:
 *     __security_check_cookie @ 0x140038C00 (__security_check_cookie.c)
 *     PfRpcGetTokenUserInfo @ 0x1400A06F8 (PfRpcGetTokenUserInfo.c)
 */

__int64 __fastcall PfRpcClientBind(int a1, RPC_BINDING_HANDLE *a2)
{
  PSID *v4; // rdi
  unsigned __int32 LastError; // ebx
  PSID v6; // rax
  unsigned __int32 TokenUserInfo; // eax
  HANDLE ProcessHeap; // rax
  RPC_BINDING_HANDLE Binding; // [rsp+68h] [rbp-19h] BYREF
  RPC_WSTR String; // [rsp+70h] [rbp-11h] BYREF
  PSID *v12; // [rsp+78h] [rbp-9h] BYREF
  PSID pSid; // [rsp+80h] [rbp-1h] BYREF
  _BYTE SecurityQOS[20]; // [rsp+88h] [rbp+7h] BYREF
  __int64 v15; // [rsp+9Ch] [rbp+1Bh]
  int v16; // [rsp+A4h] [rbp+23h]
  PSID v17; // [rsp+A8h] [rbp+27h]
  _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [rsp+B0h] [rbp+2Fh] BYREF

  *(_WORD *)&pIdentifierAuthority.Value[4] = 1280;
  *(_DWORD *)pIdentifierAuthority.Value = 0;
  pSid = 0LL;
  Binding = 0LL;
  String = 0LL;
  v12 = 0LL;
  v4 = 0LL;
  LastError = RpcStringBindingComposeW(0LL, (RPC_WSTR)L"ncalrpc", 0LL, 0LL, 0LL, &String);
  if ( !LastError )
  {
    LastError = RpcBindingFromStringBindingW(String, &Binding);
    if ( !LastError )
    {
      v15 = 0LL;
      *(_DWORD *)SecurityQOS = 3;
      *(_DWORD *)&SecurityQOS[4] = 1;
      *(_DWORD *)&SecurityQOS[8] = 1;
      *(_QWORD *)&SecurityQOS[12] = 3LL;
      v16 = 0;
      v17 = 0LL;
      if ( a1 )
      {
        TokenUserInfo = PfRpcGetTokenUserInfo(1LL, &v12);
        v4 = v12;
        LastError = TokenUserInfo;
        if ( TokenUserInfo )
          goto LABEL_11;
        v6 = *v12;
      }
      else
      {
        if ( !AllocateAndInitializeSid(&pIdentifierAuthority, 1u, 0x12u, 0, 0, 0, 0, 0, 0, 0, &pSid) )
        {
          LastError = GetLastError();
          goto LABEL_11;
        }
        v6 = pSid;
      }
      v17 = v6;
      LastError = RpcBindingSetAuthInfoExW(Binding, 0LL, 6u, 0xAu, 0LL, 0, (RPC_SECURITY_QOS *)SecurityQOS);
      if ( !LastError )
      {
        LastError = 0;
        *a2 = Binding;
        Binding = 0LL;
      }
    }
  }
LABEL_11:
  if ( String )
    RpcStringFreeW(&String);
  if ( Binding )
    RpcBindingFree(&Binding);
  if ( pSid )
    FreeSid(pSid);
  if ( v4 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v4);
  }
  return LastError;
}
