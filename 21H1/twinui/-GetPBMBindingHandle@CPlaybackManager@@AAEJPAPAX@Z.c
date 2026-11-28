/*
 * XREFs of ?GetPBMBindingHandle@CPlaybackManager@@AAEJPAPAX@Z @ 0x100F8D70
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UAGJPAUIServiceProvider@@@Z @ 0x100F8DD0 (-SubscribeToServices@CPlaybackManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?OnServiceStateChanged@CPlaybackManager@@UAEXK@Z @ 0x1033D7C0 (-OnServiceStateChanged@CPlaybackManager@@UAEXK@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CPlaybackManager::GetPBMBindingHandle(CPlaybackManager *this, void **Binding)
{
  RPC_STATUS v2; // esi
  bool v3; // cc
  RPC_WSTR StringBinding; // [esp+8h] [ebp-4h] BYREF

  StringBinding = 0;
  *Binding = 0;
  v2 = RpcStringBindingComposeW(0, (RPC_WSTR)L"ncalrpc", 0, (RPC_WSTR)L"PlaybackManagerRpc", 0, &StringBinding);
  v3 = v2 <= 0;
  if ( !v2 )
  {
    v2 = RpcBindingFromStringBindingW(StringBinding, Binding);
    RpcStringFreeW(&StringBinding);
    v3 = v2 <= 0;
  }
  if ( !v3 )
    return (unsigned __int16)v2 | 0x80070000;
  return v2;
}
