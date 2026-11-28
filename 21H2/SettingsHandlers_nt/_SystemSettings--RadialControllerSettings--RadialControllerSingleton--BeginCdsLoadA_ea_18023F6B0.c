/*
 * XREFs of _SystemSettings::RadialControllerSettings::RadialControllerSingleton::BeginCdsLoadAsyncEvents_::_1_::dtor$2 @ 0x18023F6B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::BeginCdsLoadAsyncEvents_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  return Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>(a2 + 80);
}
