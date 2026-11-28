/*
 * XREFs of IPsecInitializeBatchingIfNeeded @ 0x1C0180D14
 * Callers:
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C02500FC (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     IppStartBatching @ 0x1C016A6A4 (IppStartBatching.c)
 */

__int64 IPsecInitializeBatchingIfNeeded()
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedCompareExchange(&dword_1C020ABC0, 1, 0);
  if ( !(_DWORD)result && !IppMaxBatchSize )
    return IppStartBatching(0x20u);
  return result;
}
