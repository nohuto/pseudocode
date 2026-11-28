/*
 * XREFs of ?s_TipThreadProc@CCloseSession@@CGKPAX@Z @ 0x69C1C6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_TipThreadProc@CCloseSession@@AAEKXZ @ 0x69C1C441 (-_TipThreadProc@CCloseSession@@AAEKXZ.c)
 */

unsigned int __stdcall CCloseSession::s_TipThreadProc(HANDLE *a1)
{
  return CCloseSession::_TipThreadProc(a1);
}
