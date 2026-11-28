/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180067ECC
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x1800021A0 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x180067F84 (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 */

BOOL wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::construct()
{
  BOOL result; // eax

  word_1807018D8 = 0;
  qword_1807018A0 = (__int64)"WilStaging_02";
  wil::details::g_featureStateManager = 0;
  *(_OWORD *)&lpMem = 0LL;
  *(_OWORD *)&SRWLock.Ptr = 0LL;
  *(_OWORD *)&xmmword_1807018C8 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_1807018E0);
  qword_180701938 = 0LL;
  *(_OWORD *)&xmmword_180701928 = 0LL;
  result = InitializeCriticalSectionEx(&stru_180701940, 0, 0);
  qword_1807019A8 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_180701968 = 0LL;
  xmmword_180701978 = 0LL;
  *(_OWORD *)&xmmword_180701988 = 0LL;
  xmmword_180701998 = 0LL;
  return result;
}
