/*
 * XREFs of ??0ProcessTestManager@details@tip@@QEAA@PEAUTestRecoveryContext@12@@Z @ 0x1800A50EC
 * Callers:
 *     ??$InitGlobalWithStorage@VProcessTestManager@details@tip@@PEAUTestRecoveryContext@23@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVProcessTestManager@0tip@@$$QEAPEAUTestRecoveryContext@04@@Z @ 0x180098B44 (--$InitGlobalWithStorage@VProcessTestManager@details@tip@@PEAUTestRecoveryContext@23@@details@wi.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@details@wil@@QEAA_NXZ @ 0x1800B06A0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@details@wil@@.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x1800B38A0 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 */

tip::details::ProcessTestManager *__fastcall tip::details::ProcessTestManager::ProcessTestManager(
        tip::details::ProcessTestManager *this,
        struct tip::details::TestRecoveryContext *a2)
{
  _QWORD *FastFailOnErr; // rax

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  FastFailOnErr = tip::details_abi::RtlAllocateFastFailOnErr(0x38uLL, (unsigned __int64)a2);
  *FastFailOnErr = FastFailOnErr;
  FastFailOnErr[1] = FastFailOnErr;
  FastFailOnErr[2] = FastFailOnErr;
  *((_WORD *)FastFailOnErr + 12) = 257;
  *((_QWORD *)this + 1) = FastFailOnErr;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TipCrashAwareness>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TipCrashAwareness>::GetImpl'::`2'::impl)
    && a2 )
  {
    *((_QWORD *)a2 + 1) = (char *)this + 24;
  }
  return this;
}
