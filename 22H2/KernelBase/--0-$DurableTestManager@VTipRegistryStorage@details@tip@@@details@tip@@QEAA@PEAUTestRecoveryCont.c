/*
 * XREFs of ??0?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA@PEAUTestRecoveryContext@12@@Z @ 0x1800A4C98
 * Callers:
 *     ??$InitGlobalWithStorage@V?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@PEAUTestRecoveryContext@23@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$DurableTestManager@VTipRegistryStorage@details@tip@@@0tip@@$$QEAPEAUTestRecoveryContext@04@@Z @ 0x180098A90 (--$InitGlobalWithStorage@V-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@PE.c)
 * Callees:
 *     ??0PersistedRegistryKeyPath@details@tip@@QEAA@PEBG@Z @ 0x1800A4F28 (--0PersistedRegistryKeyPath@details@tip@@QEAA@PEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@details@wil@@QEAA_NXZ @ 0x1800B01D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@details@wil@@.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x1800B33E0 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 */

__int64 __fastcall tip::details::DurableTestManager<tip::details::TipRegistryStorage>::DurableTestManager<tip::details::TipRegistryStorage>(
        __int64 a1,
        unsigned __int64 a2)
{
  _QWORD *FastFailOnErr; // rax

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  FastFailOnErr = tip::details_abi::RtlAllocateFastFailOnErr(0x38uLL, a2);
  *FastFailOnErr = FastFailOnErr;
  FastFailOnErr[1] = FastFailOnErr;
  FastFailOnErr[2] = FastFailOnErr;
  *((_WORD *)FastFailOnErr + 12) = 257;
  *(_QWORD *)(a1 + 8) = FastFailOnErr;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = 0;
  *(_OWORD *)(a1 + 76) = 0LL;
  *(_QWORD *)(a1 + 96) = a1 + 48;
  tip::details::PersistedRegistryKeyPath::PersistedRegistryKeyPath(
    (tip::details::PersistedRegistryKeyPath *)(a1 + 104),
    L"TestResults");
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TipCrashAwareness>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TipCrashAwareness>::GetImpl'::`2'::impl)
    && a2 )
  {
    *(_QWORD *)(a2 + 16) = a1 + 24;
  }
  return a1;
}
