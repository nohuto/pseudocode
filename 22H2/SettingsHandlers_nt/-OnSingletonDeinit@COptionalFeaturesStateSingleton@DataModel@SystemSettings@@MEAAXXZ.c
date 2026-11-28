/*
 * XREFs of ?OnSingletonDeinit@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x1801621C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::COptionalFeaturesStateSingleton::OnSingletonDeinit(
        SystemSettings::DataModel::COptionalFeaturesStateSingleton *this)
{
  EnterCriticalSection(&SystemSettings::DataModel::g_OptionalFeaturesDataLock);
  LeaveCriticalSection(&SystemSettings::DataModel::g_OptionalFeaturesDataLock);
}
