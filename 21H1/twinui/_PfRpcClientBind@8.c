/*
 * XREFs of _PfRpcClientBind@8 @ 0x100AF3CF
 * Callers:
 *     _PfRpcSendCommand@8 @ 0x100AF2F3 (_PfRpcSendCommand@8.c)
 * Callees:
 *     _PfRpcGetTokenUserInfo@8 @ 0x100E8FA7 (_PfRpcGetTokenUserInfo@8.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __fastcall PfRpcClientBind(DWORD dwFlags, _DWORD *a2)
{
  int TokenUserInfo; // esi
  PSID v4; // eax
  RPC_BINDING_HANDLE v5; // eax
  RPC_SECURITY_QOS SecurityQOS; // [esp+Ch] [ebp-3Ch] BYREF
  int v8; // [esp+1Ch] [ebp-2Ch]
  int v9; // [esp+20h] [ebp-28h]
  PSID v10; // [esp+24h] [ebp-24h]
  _DWORD *v11; // [esp+28h] [ebp-20h]
  PSID *v12; // [esp+2Ch] [ebp-1Ch]
  PSID pSid; // [esp+30h] [ebp-18h] BYREF
  RPC_WSTR StringBinding; // [esp+34h] [ebp-14h] BYREF
  RPC_BINDING_HANDLE Binding; // [esp+38h] [ebp-10h] BYREF
  _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [esp+3Ch] [ebp-Ch] BYREF

  v11 = a2;
  *(_WORD *)&pIdentifierAuthority.Value[4] = 1280;
  *(_DWORD *)pIdentifierAuthority.Value = 0;
  pSid = 0;
  Binding = 0;
  StringBinding = 0;
  v12 = 0;
  TokenUserInfo = RpcStringBindingComposeW(0, (RPC_WSTR)L"ncalrpc", 0, 0, 0, &StringBinding);
  if ( !TokenUserInfo )
  {
    TokenUserInfo = RpcBindingFromStringBindingW(StringBinding, &Binding);
    if ( !TokenUserInfo )
    {
      v9 = 0;
      SecurityQOS.Capabilities = 1;
      SecurityQOS.IdentityTracking = 1;
      v8 = 0;
      v10 = 0;
      SecurityQOS.Version = 3;
      SecurityQOS.ImpersonationType = 3;
      if ( dwFlags )
      {
        TokenUserInfo = PfRpcGetTokenUserInfo();
        if ( TokenUserInfo )
          goto LABEL_8;
        v4 = *v12;
      }
      else
      {
        if ( !AllocateAndInitializeSid(&pIdentifierAuthority, 1u, 0x12u, 0, 0, 0, 0, 0, 0, 0, &pSid) )
        {
          TokenUserInfo = GetLastError();
          goto LABEL_8;
        }
        v4 = pSid;
      }
      v10 = v4;
      TokenUserInfo = RpcBindingSetAuthInfoExW(Binding, 0, 6u, 0xAu, 0, 0, &SecurityQOS);
      if ( !TokenUserInfo )
      {
        TokenUserInfo = 0;
        v5 = Binding;
        Binding = 0;
        *v11 = v5;
      }
    }
  }
LABEL_8:
  if ( StringBinding )
    RpcStringFreeW(&StringBinding);
  if ( Binding )
    RpcBindingFree(&Binding);
  if ( pSid )
    FreeSid(pSid);
  return TokenUserInfo;
}
