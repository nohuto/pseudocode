/*
 * XREFs of PciFpbpRequestBusNumbers @ 0x1C0064920
 * Callers:
 *     PciFpbConfigureChildrenBusNumbers @ 0x1C00637AC (PciFpbConfigureChildrenBusNumbers.c)
 *     PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot @ 0x1C0063E74 (PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot.c)
 *     PciFpbpAssignDeviceConfiguredBusNumbers @ 0x1C0064158 (PciFpbpAssignDeviceConfiguredBusNumbers.c)
 *     PciFpbpConfigureBestBusNumberRangeForNonFpbBridge @ 0x1C00645F0 (PciFpbpConfigureBestBusNumberRangeForNonFpbBridge.c)
 * Callees:
 *     PciFpbpAllocateBusNumber @ 0x1C006401C (PciFpbpAllocateBusNumber.c)
 */

__int64 __fastcall PciFpbpRequestBusNumbers(
        __int64 a1,
        unsigned int *a2,
        char a3,
        unsigned int a4,
        _DWORD *a5,
        char a6)
{
  if ( *(_DWORD *)(a1 + 32) == 1 && a4 && (!a3 || a2) )
    return PciFpbpAllocateBusNumber(a1, a2, a3, a4, a5, a6);
  else
    return 3221225485LL;
}
