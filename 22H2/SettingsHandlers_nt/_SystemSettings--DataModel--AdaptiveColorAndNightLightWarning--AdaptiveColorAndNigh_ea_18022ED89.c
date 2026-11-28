/*
 * XREFs of _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::AdaptiveColorAndNightLightWarning_::_1_::dtor$6 @ 0x18022ED89
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::AdaptiveColorAndNightLightWarning_::_1_::dtor_6(
        __int64 a1,
        __int64 a2)
{
  return wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>::~cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>(*(_QWORD *)(a2 + 80) + 400LL);
}
