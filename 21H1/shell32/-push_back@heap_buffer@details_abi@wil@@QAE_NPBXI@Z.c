/*
 * XREFs of ?push_back@heap_buffer@details_abi@wil@@QAE_NPBXI@Z @ 0x6990F25A
 * Callers:
 *     ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QAEXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAX@Z1@Z @ 0x6990DFC4 (-SubscribeUnderLock@SubscriptionList@details_abi@wil@@QAEXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION.c)
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QAEXIGI@Z @ 0x6990F679 (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QAEXIGI@Z.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QAEXIPAUwil_details_FeatureReportingCache@@@Z @ 0x69982A96 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QAEXIPAUwil_details_FeatureRepor.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QAEXPATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x69982CCD (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QAEXPATwil_de.c)
 * Callees:
 *     memcpy_s @ 0x698FC584 (memcpy_s.c)
 *     ?reserve@heap_buffer@details_abi@wil@@QAE_NI@Z @ 0x6990EE2B (-reserve@heap_buffer@details_abi@wil@@QAE_NI@Z.c)
 */

char __userpurge wil::details_abi::heap_buffer::push_back@<al>(
        wil::details_abi::heap_buffer *this@<ecx>,
        int a2@<ebx>,
        void *Src,
        unsigned int a4)
{
  unsigned int v5; // eax
  unsigned int v6; // ecx
  unsigned int v7; // eax
  char result; // al
  size_t v9; // [esp-4h] [ebp-Ch]

  v5 = a4 + *((_DWORD *)this + 1) - *(_DWORD *)this;
  v6 = *((_DWORD *)this + 2) - *(_DWORD *)this;
  if ( v5 < v6 )
    goto LABEL_5;
  v7 = 2 * v6;
  if ( a4 >= 2 * v6 )
    v7 = a4;
  result = wil::details_abi::heap_buffer::reserve(this, v7);
  if ( result )
  {
LABEL_5:
    LODWORD(v9) = a4;
    memcpy_s(
      *((void **)this + 1),
      *((_DWORD *)this + 1) < *((_DWORD *)this + 2) ? *((_DWORD *)this + 2) - *((_DWORD *)this + 1) : 0,
      a2,
      Src,
      v9);
    *((_DWORD *)this + 1) += a4;
    return 1;
  }
  return result;
}
