/*
 * XREFs of ?GetUserAgentString@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F8C90
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE217 (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?s_GetUserAgentString@CConnectedSearchTransport@@SGJPAPAG@Z @ 0x1020949D (-s_GetUserAgentString@CConnectedSearchTransport@@SGJPAPAG@Z.c)
 */

int __stdcall CConnectedSearchShellService::GetUserAgentString(
        CConnectedSearchShellService *this,
        unsigned __int16 **a2)
{
  int result; // eax
  unsigned __int16 **v3; // [esp+0h] [ebp-4h]

  *a2 = 0;
  result = CConnectedSearchShellService::_EnsureCommonComponentsInitialized((CConnectedSearchShellService *)((char *)this - 60));
  if ( result >= 0 )
    return CConnectedSearchTransport::s_GetUserAgentString(v3);
  return result;
}
