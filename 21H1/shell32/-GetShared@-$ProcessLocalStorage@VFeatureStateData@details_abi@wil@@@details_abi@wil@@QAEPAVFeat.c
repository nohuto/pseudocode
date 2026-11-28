/*
 * XREFs of ?GetShared@?$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEPAVFeatureStateData@23@XZ @ 0x6990E0CA
 * Callers:
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AAE_NXZ @ 0x6990E05B (-EnsureStateData@FeatureStateManager@details@wil@@AAE_NXZ.c)
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z @ 0x6990E9D0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z.c)
 * Callees:
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SGJPBDPAPAV123@@Z @ 0x6990E106 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SGJPBDPA.c)
 */

int __thiscall wil::details_abi::ProcessLocalStorage<wil::details_abi::FeatureStateData>::GetShared(int *this)
{
  int v2; // ecx
  int v4; // [esp+4h] [ebp-4h] BYREF

  if ( !this[1] )
  {
    v2 = *this;
    v4 = 0;
    if ( wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(v2, &v4) >= 0
      && !this[1] )
    {
      this[1] = v4;
    }
  }
  return this[1] != 0 ? this[1] + 16 : 0;
}
