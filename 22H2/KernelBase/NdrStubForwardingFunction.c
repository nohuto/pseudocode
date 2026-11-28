/*
 * XREFs of NdrStubForwardingFunction @ 0x180130AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall NdrStubForwardingFunction(
        IRpcStubBuffer *This,
        IRpcChannelBuffer *pChannel,
        PRPC_MESSAGE pmsg,
        DWORD *pdwStubPhase)
{
  MEMORY[0] = 0LL;
  RaiseException(0xEu, 1u, 0, 0LL);
}
