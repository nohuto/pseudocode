/*
 * XREFs of ?RecordCachedSRUMUsageUnderLock@FeatureStateManager@details@wil@@AAEXXZ @ 0x6990E297
 * Callers:
 *     ?OnSRUMTimer@FeatureStateManager@details@wil@@QAEXXZ @ 0x6990DCC5 (-OnSRUMTimer@FeatureStateManager@details@wil@@QAEXXZ.c)
 * Callees:
 *     ?wil_details_WriteSRUMWnfUsageBuffer@@YGJPAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z @ 0x6990E2B8 (-wil_details_WriteSRUMWnfUsageBuffer@@YGJPAV-$heap_vector@Uwil_details_FeatureUsageSRUM@@@detail.c)
 */

void __thiscall wil::details::FeatureStateManager::RecordCachedSRUMUsageUnderLock(
        wil::details::FeatureStateManager *this)
{
  _DWORD *v1; // esi

  v1 = (_DWORD *)((char *)this + 132);
  if ( (unsigned int)(*((_DWORD *)this + 34) - *((_DWORD *)this + 33)) >= 0xC )
  {
    wil_details_WriteSRUMWnfUsageBuffer((char *)this + 132);
    v1[1] = *v1;
  }
}
