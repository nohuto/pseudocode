/*
 * XREFs of ?s_CloseThreadProc@CCloseSession@@CGKPAX@Z @ 0x69C1C690
 * Callers:
 *     <none>
 * Callees:
 *     ?_CloseThreadProc@CCloseSession@@AAEKXZ @ 0x69C1C258 (-_CloseThreadProc@CCloseSession@@AAEKXZ.c)
 */

DWORD __userpurge CCloseSession::s_CloseThreadProc@<eax>(int a1@<ebx>, DWORD *a2@<esi>, CCloseSession *a3)
{
  return CCloseSession::_CloseThreadProc(a3, a1, a2);
}
