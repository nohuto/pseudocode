/*
 * XREFs of ?_DeregisterCallback@CChangeRouterProxy@@AAEXKH@Z @ 0x69946D01
 * Callers:
 *     ?s_WndProc@CChangeRouterProxy@@CGJPAUHWND__@@IIJ@Z @ 0x6993BC60 (-s_WndProc@CChangeRouterProxy@@CGJPAUHWND__@@IIJ@Z.c)
 *     _SHChangeNotifyRegister@24 @ 0x69944B50 (_SHChangeNotifyRegister@24.c)
 *     ?s_MessageCallback@CChangeRouterProxy@@CGXPAUHWND__@@IKJ@Z @ 0x69946A80 (-s_MessageCallback@CChangeRouterProxy@@CGXPAUHWND__@@IKJ@Z.c)
 *     ?_SendDeregister@CChangeRouterProxy@@AAEXPAUPROXYCLIENT@@@Z @ 0x69946C5A (-_SendDeregister@CChangeRouterProxy@@AAEXPAUPROXYCLIENT@@@Z.c)
 * Callees:
 *     ?Release@CChangeRouterProxy@@QAGKXZ @ 0x69946E03 (-Release@CChangeRouterProxy@@QAGKXZ.c)
 *     ?FindClient@CClientArray@@QAEHKPAPAUPROXYCLIENT@@@Z @ 0x69946E2B (-FindClient@CClientArray@@QAEHKPAPAUPROXYCLIENT@@@Z.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 */

void __thiscall CChangeRouterProxy::_DeregisterCallback(CChangeRouterProxy *this, unsigned int a2, int a3)
{
  HDSA *v4; // edi
  int Client; // eax
  int v6; // eax
  CChangeRouterProxy *v7; // [esp+0h] [ebp-Ch]
  struct PROXYCLIENT *v8; // [esp+8h] [ebp-4h] BYREF

  v4 = (HDSA *)((char *)this + 8);
  Client = CClientArray::FindClient((CChangeRouterProxy *)((char *)this + 8), a2, &v8);
  if ( Client != -1 )
  {
    if ( *(_DWORD *)v8 != 3 )
      --*((_DWORD *)this + 1);
    DSA_DeleteItem(*v4, Client);
    if ( *((_DWORD *)this + 7) )
    {
      if ( *v4 )
        v6 = *(_DWORD *)*v4;
      else
        v6 = 0;
      if ( !v6 )
        SetEvent(*((HANDLE *)this + 7));
    }
    CChangeRouterProxy::Release(v7);
  }
}
