/*
 * XREFs of ?push_back@heap_buffer@details_abi@wil@@QAE_NPBXI@Z @ 0x10117A13
 * Callers:
 *     ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QAEXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAX@Z1@Z @ 0x10106ECB (-SubscribeUnderLock@SubscriptionList@details_abi@wil@@QAEXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QAEXIPAUwil_details_FeatureReportingCache@@@Z @ 0x1012B342 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QAEXIPAUwil_details_FeatureRepor.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QAEXPATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x1012B56D (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QAEXPATwil_de.c)
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QAEXIGI@Z @ 0x101A6A38 (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QAEXIGI@Z.c)
 * Callees:
 *     ?ensure@heap_buffer@details_abi@wil@@QAE_NI@Z @ 0x100D077B (-ensure@heap_buffer@details_abi@wil@@QAE_NI@Z.c)
 */

bool __thiscall wil::details_abi::heap_buffer::push_back(void **this, const void *a2, void *Source)
{
  bool result; // al
  rsize_t v5; // [esp-Ch] [ebp-14h]
  rsize_t v6; // [esp+0h] [ebp-8h]

  result = wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)this, (unsigned int)Source);
  if ( result )
  {
    HIDWORD(v5) = a2;
    LODWORD(v5) = this[1] < this[2] ? (_BYTE *)this[2] - (_BYTE *)this[1] : 0;
    _memcpy_s(this[1], v5, Source, v6);
    result = 1;
    this[1] = (char *)this[1] + (_DWORD)Source;
  }
  return result;
}
