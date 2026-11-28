/*
 * XREFs of PciFpbDestroyResourceDescriptor @ 0x1C0063AE4
 * Callers:
 *     PciFpbFdoDestroyNode @ 0x1C0062C68 (PciFpbFdoDestroyNode.c)
 *     PciFpbPdoDestroyNode @ 0x1C0063044 (PciFpbPdoDestroyNode.c)
 *     PciFpbReleaseBusNumberRange @ 0x1C0063CF4 (PciFpbReleaseBusNumberRange.c)
 *     PciFpbpClearBusNumberDecodeUpstream @ 0x1C00643A0 (PciFpbpClearBusNumberDecodeUpstream.c)
 *     PciFpbpRemoveBusNumbers @ 0x1C00647DC (PciFpbpRemoveBusNumbers.c)
 * Callees:
 *     PciFpbDestroyMemoryRangeList @ 0x1C0064CA4 (PciFpbDestroyMemoryRangeList.c)
 */

__int64 __fastcall PciFpbDestroyResourceDescriptor(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)(*a1 - 2);
  if ( (unsigned int)result <= 1 )
    return PciFpbDestroyMemoryRangeList(a1 + 2);
  return result;
}
