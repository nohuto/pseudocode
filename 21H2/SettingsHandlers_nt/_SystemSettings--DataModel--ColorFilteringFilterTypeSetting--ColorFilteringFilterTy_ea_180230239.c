/*
 * XREFs of _SystemSettings::DataModel::ColorFilteringFilterTypeSetting::ColorFilteringFilterTypeSetting_::_1_::dtor$4 @ 0x180230239
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::ColorFilteringFilterTypeSetting::ColorFilteringFilterTypeSetting_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  return Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>(*(_QWORD *)(a2 + 96) + 280LL);
}
