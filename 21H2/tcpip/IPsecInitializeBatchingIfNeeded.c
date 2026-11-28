/*
 * XREFs of IPsecInitializeBatchingIfNeeded @ 0x1C0182764
 * Callers:
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C025118C (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     IppStartBatching @ 0x1C016BF14 (IppStartBatching.c)
 */

__int64 IPsecInitializeBatchingIfNeeded()
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedCompareExchange(&dword_1C020BE00, 1, 0);
  if ( !(_DWORD)result && !IppMaxBatchSize )
    return IppStartBatching(0x20u);
  return result;
}
