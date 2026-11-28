/*
 * XREFs of ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AAEXAAUUsageIndexes@23@@Z @ 0x6990E792
 * Callers:
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QAEXXZ @ 0x6990DC28 (-RecordUsage@FeatureStateData@details_abi@wil@@QAEXXZ.c)
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QAEXXZ @ 0x69A24AE5 (-ProcessShutdown@FeatureStateData@details_abi@wil@@QAEXXZ.c)
 * Callees:
 *     ?Swap@RawUsageIndex@details_abi@wil@@QAEXAAV123@@Z @ 0x6990F7EA (-Swap@RawUsageIndex@details_abi@wil@@QAEXAAV123@@Z.c)
 */

void __thiscall wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(
        wil::details_abi::FeatureStateData *this,
        struct wil::details_abi::UsageIndexes *a2)
{
  if ( *((_BYTE *)this + 36) )
    wil::details_abi::RawUsageIndex::Swap(a2, (wil::details_abi::FeatureStateData *)((char *)this + 4));
  if ( *((_BYTE *)this + 72) )
    wil::details_abi::RawUsageIndex::Swap(
      (struct wil::details_abi::UsageIndexes *)((char *)a2 + 36),
      (wil::details_abi::FeatureStateData *)((char *)this + 40));
  if ( *((_BYTE *)this + 108) )
    wil::details_abi::RawUsageIndex::Swap(
      (struct wil::details_abi::UsageIndexes *)((char *)a2 + 72),
      (wil::details_abi::FeatureStateData *)((char *)this + 76));
}
