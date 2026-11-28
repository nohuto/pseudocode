/*
 * XREFs of ?EnsureStateData@FeatureStateManager@details@wil@@AAE_NXZ @ 0x6990E05B
 * Callers:
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QAEXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAX@Z@Z @ 0x6990DEE0 (-SubscribeToUsageFlush@FeatureStateManager@details@wil@@QAEXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTI.c)
 *     ?FlushUsage@FeatureStateManager@details@wil@@QAEXXZ @ 0x69A24815 (-FlushUsage@FeatureStateManager@details@wil@@QAEXXZ.c)
 *     ?RecordFeatureError@FeatureStateManager@details@wil@@QAEXIABUFEATURE_ERROR@@@Z @ 0x69A24C89 (-RecordFeatureError@FeatureStateManager@details@wil@@QAEXIABUFEATURE_ERROR@@@Z.c)
 * Callees:
 *     ?GetShared@?$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEPAVFeatureStateData@23@XZ @ 0x6990E0CA (-GetShared@-$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEPAVFeat.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

bool __thiscall wil::details::FeatureStateManager::EnsureStateData(RTL_SRWLOCK *this)
{
  PVOID Ptr; // eax
  bool v3; // zf
  int Shared; // ebx
  PVOID v5; // eax
  void (__stdcall *v7)(PSRWLOCK); // [esp+4h] [ebp-Ch] BYREF
  RTL_SRWLOCK *v8; // [esp+8h] [ebp-8h] BYREF

  Ptr = this[3].Ptr;
  v3 = Ptr == 0;
  if ( !Ptr )
  {
    Shared = wil::details_abi::ProcessLocalStorage<wil::details_abi::FeatureStateData>::GetShared(&this[1]);
    AcquireSRWLockExclusive(this + 4);
    v5 = this[3].Ptr;
    if ( !v5 )
    {
      this[3].Ptr = (PVOID)Shared;
      v5 = (PVOID)Shared;
    }
    if ( this != (RTL_SRWLOCK *)-16 )
    {
      v8 = this + 4;
      v7 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v7, &v8);
      v5 = this[3].Ptr;
    }
    v3 = v5 == 0;
  }
  return !v3;
}
