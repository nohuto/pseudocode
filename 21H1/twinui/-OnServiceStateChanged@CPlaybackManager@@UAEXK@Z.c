/*
 * XREFs of ?OnServiceStateChanged@CPlaybackManager@@UAEXK@Z @ 0x1033D7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPBMBindingHandle@CPlaybackManager@@AAEJPAPAX@Z @ 0x100F8D70 (-GetPBMBindingHandle@CPlaybackManager@@AAEJPAPAX@Z.c)
 */

void __thiscall CPlaybackManager::OnServiceStateChanged(CPlaybackManager *this, unsigned int a2)
{
  if ( a2 == 4 )
  {
    *((_BYTE *)this + 72) = 1;
    CPlaybackManager::GetPBMBindingHandle(this, (void **)this + 9);
  }
  else if ( a2 == 1 )
  {
    *((_BYTE *)this + 72) = 0;
    RpcBindingFree((RPC_BINDING_HANDLE *)this + 9);
    *((_DWORD *)this + 10) = 0;
  }
}
