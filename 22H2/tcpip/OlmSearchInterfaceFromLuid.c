/*
 * XREFs of OlmSearchInterfaceFromLuid @ 0x1C00FB1D8
 * Callers:
 *     OlmQueryTcpInterfaceParametersByLuid @ 0x1C00FAFC4 (OlmQueryTcpInterfaceParametersByLuid.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x1C00FB200 (OlmSetTcpInterfaceParametersByLuid.c)
 * Callees:
 *     <none>
 */

PVOID *__fastcall OlmSearchInterfaceFromLuid(PVOID a1)
{
  PVOID *result; // rax

  for ( result = (PVOID *)InterfaceList; result != &InterfaceList; result = (PVOID *)*result )
  {
    if ( result[2] == a1 )
      return result;
  }
  return 0LL;
}
