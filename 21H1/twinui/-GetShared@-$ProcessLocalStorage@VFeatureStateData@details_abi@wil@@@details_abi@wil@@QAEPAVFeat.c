/*
 * XREFs of ?GetShared@?$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEPAVFeatureStateData@23@XZ @ 0x10106FC3
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z @ 0x100CFBC0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z.c)
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AAE_NXZ @ 0x10106F61 (-EnsureStateData@FeatureStateManager@details@wil@@AAE_NXZ.c)
 * Callees:
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SGJPBDPAPAV123@@Z @ 0x10106FFF (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SGJPBDPA.c)
 */

int __thiscall wil::details_abi::ProcessLocalStorage<wil::details_abi::FeatureStateData>::GetShared(_DWORD *this)
{
  if ( !this[1]
    && (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire() >= 0
    && !this[1] )
  {
    this[1] = 0;
  }
  return this[1] != 0 ? this[1] + 16 : 0;
}
