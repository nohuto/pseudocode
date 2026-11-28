/*
 * XREFs of ??1OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017425C
 * Callers:
 *     ??1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180246000 (--1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$3 @ 0x1802C319F (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$3.c)
 * Callees:
 *     ??1?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ @ 0x1801157B0 (--1-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::OptionalApiHelper::~OptionalApiHelper(HMODULE *this)
{
  Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(this + 55);
  Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(this + 54);
  Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(this + 53);
  Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(this + 52);
  Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(this + 51);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 41));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 31));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 21));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 11));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 1));
}
