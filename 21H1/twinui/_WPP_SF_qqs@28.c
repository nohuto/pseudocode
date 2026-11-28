/*
 * XREFs of _WPP_SF_qqs@28 @ 0x1036A369
 * Callers:
 *     ?OnWindowHosted@CDataTransferBrokerCallbacks@@UAGXPAUHWND__@@@Z @ 0x103691D0 (-OnWindowHosted@CDataTransferBrokerCallbacks@@UAGXPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall WPP_SF_qqs(int a1, int a2, char a3, char a4, const char *a5)
{
  if ( a5 )
    strlen(a5);
  return _EtwTraceMessage(a1, a2, 43, WPP_ab7181d4fbd83b89b987dc9e04421267_Traceguids, 13, &a3);
}
