/*
 * XREFs of ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1801330CC
 * Callers:
 *     ?InitializeNumericMeanMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAXN_KAEAUNumericMeanMemoizationData@23@@Z @ 0x180132D28 (-InitializeNumericMeanMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAXN_K.c)
 *     ?InitializeDomainDistributionMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAXN_KAEAUDomainDistributionMemoizationData@23@@Z @ 0x18023CB4C (-InitializeDomainDistributionMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@A.c)
 * Callees:
 *     ?_Get_all_bits@?$_Rng_from_urng@_KVrandom_device@std@@@std@@QEAA_KXZ @ 0x180133130 (-_Get_all_bits@-$_Rng_from_urng@_KVrandom_device@std@@@std@@QEAA_KXZ.c)
 *     ??R?$_Rng_from_urng@_KVrandom_device@std@@@std@@QEAA_K_K@Z @ 0x180133188 (--R-$_Rng_from_urng@_KVrandom_device@std@@@std@@QEAA_K_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned __int64>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // r8
  unsigned __int64 i; // rax
  __int64 v5; // rdx
  __int64 all_bits; // rax
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF
  char v9; // [rsp+50h] [rbp+8h] BYREF

  v8[0] = &v9;
  v3 = 64LL;
  for ( i = -1LL; i > 0xFFFFFFFF; i >>= 1 )
    --v3;
  v5 = a2 - a1;
  v8[2] = i;
  v8[1] = v3;
  if ( v5 == -1 )
    all_bits = std::_Rng_from_urng<unsigned __int64,std::random_device>::_Get_all_bits(v8);
  else
    all_bits = std::_Rng_from_urng<unsigned __int64,std::random_device>::operator()(v8, v5 + 1);
  return a1 + all_bits;
}
