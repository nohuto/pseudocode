/*
 * XREFs of ?EnsureStateData@FeatureStateManager@details@wil@@AAE_NXZ @ 0x10106F61
 * Callers:
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QAEXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAX@Z@Z @ 0x10106E01 (-SubscribeToUsageFlush@FeatureStateManager@details@wil@@QAEXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTI.c)
 *     ?FlushUsage@FeatureStateManager@details@wil@@QAEXXZ @ 0x101A60C4 (-FlushUsage@FeatureStateManager@details@wil@@QAEXXZ.c)
 *     ?RecordFeatureError@FeatureStateManager@details@wil@@QAEXIABUFEATURE_ERROR@@@Z @ 0x101A6C2B (-RecordFeatureError@FeatureStateManager@details@wil@@QAEXIABUFEATURE_ERROR@@@Z.c)
 * Callees:
 *     ?GetShared@?$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEPAVFeatureStateData@23@XZ @ 0x10106FC3 (-GetShared@-$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEPAVFeat.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

bool __thiscall wil::details::FeatureStateManager::EnsureStateData(RTL_SRWLOCK *this)
{
  PVOID Ptr; // eax
  bool v3; // zf
  int Shared; // ebx
  void (__stdcall *v6)(PSRWLOCK); // [esp+10h] [ebp-14h] BYREF
  RTL_SRWLOCK *v7; // [esp+14h] [ebp-10h] BYREF
  int v8; // [esp+20h] [ebp-4h]

  Ptr = this[3].Ptr;
  v3 = Ptr == 0;
  if ( !Ptr )
  {
    Shared = wil::details_abi::ProcessLocalStorage<wil::details_abi::FeatureStateData>::GetShared(&this[1]);
    AcquireSRWLockExclusive(this + 4);
    if ( !this[3].Ptr )
      this[3].Ptr = (PVOID)Shared;
    v8 = 0;
    if ( this != (RTL_SRWLOCK *)-16 )
    {
      v7 = this + 4;
      v6 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, &v7);
    }
    v8 = -1;
    v3 = this[3].Ptr == 0;
  }
  return !v3;
}
