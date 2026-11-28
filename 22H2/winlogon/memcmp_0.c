/*
 * XREFs of memcmp_0 @ 0x140047612
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x14001DCC0 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x140045954 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x1400649DC (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     ?WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z @ 0x140069708 (-WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z.c)
 *     RegValChoice_GetAndCompareRegValues @ 0x1400915CC (RegValChoice_GetAndCompareRegValues.c)
 *     ?CompareSIDs@@YAHPEAX0@Z @ 0x140099DE0 (-CompareSIDs@@YAHPEAX0@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}
