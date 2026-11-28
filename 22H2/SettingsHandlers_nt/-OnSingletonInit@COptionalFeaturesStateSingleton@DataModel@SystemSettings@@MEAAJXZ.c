/*
 * XREFs of ?OnSingletonInit@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180162180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesStateSingleton::OnSingletonInit(
        SystemSettings::DataModel::COptionalFeaturesStateSingleton *this)
{
  EnterCriticalSection(&SystemSettings::DataModel::g_OptionalFeaturesDataLock);
  LeaveCriticalSection(&SystemSettings::DataModel::g_OptionalFeaturesDataLock);
  return 0LL;
}
