/*
 * XREFs of ??$GenerateUniformDistributionRandomFloatInRange@N@Os@Utils@Diagnostics@Microsoft@@SANNN@Z @ 0x18013269C
 * Callers:
 *     ?InitializeNumericMeanMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAXN_KAEAUNumericMeanMemoizationData@23@@Z @ 0x1801323E8 (-InitializeNumericMeanMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAXN_K.c)
 *     ?InitializeDomainDistributionMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAXN_KAEAUDomainDistributionMemoizationData@23@@Z @ 0x18023DEBC (-InitializeDomainDistributionMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@A.c)
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x18023E69C (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 * Callees:
 *     ??$generate_canonical@N$0?0Vrandom_device@std@@@std@@YANAEAVrandom_device@0@@Z @ 0x1801326D8 (--$generate_canonical@N$0-0Vrandom_device@std@@@std@@YANAEAVrandom_device@0@@Z.c)
 */

double __fastcall Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomFloatInRange<double>(
        double a1,
        double a2)
{
  return std::generate_canonical<double,-1,std::random_device>() * (a2 - a1) + a1;
}
