/*
 * XREFs of ?OnStateChange@EnabledStateManager@details@wil@@QAEXXZ @ 0x69A24A47
 * Callers:
 *     ?_lambda_invoker_stdcall_@_lambda_e09c5d17d5b6b284794848373a010ee8_@@CGXPAX@Z @ 0x699827C0 (-_lambda_invoker_stdcall_@_lambda_e09c5d17d5b6b284794848373a010ee8_@@CGXPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??9details_abi@wil@@YG_NABV?$heap_vector_iterator@UCachedUsageData@EnabledStateManager@details@wil@@@01@0@Z @ 0x6998282D (--9details_abi@wil@@YG_NABV-$heap_vector_iterator@UCachedUsageData@EnabledStateManager@details@w.c)
 *     ?InvalidateFeatureStateCache@EnabledStateManager@details@wil@@AAEXPATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@@Z @ 0x699829CE (-InvalidateFeatureStateCache@EnabledStateManager@details@wil@@AAEXPATwil_details_FeatureStateCac.c)
 */

void __thiscall wil::details::EnabledStateManager::OnStateChange(RTL_SRWLOCK *this)
{
  volatile signed __int32 **Ptr; // esi
  int v3; // eax
  void (__stdcall *v4)(PSRWLOCK); // [esp+4h] [ebp-14h] BYREF
  RTL_SRWLOCK *v5; // [esp+8h] [ebp-10h] BYREF
  PVOID v6; // [esp+Ch] [ebp-Ch] BYREF
  volatile signed __int32 **v7; // [esp+10h] [ebp-8h] BYREF

  if ( LOBYTE(this->Ptr) )
  {
    AcquireSRWLockExclusive(this + 1);
    Ptr = (volatile signed __int32 **)this[11].Ptr;
    v6 = this[12].Ptr;
    while ( 1 )
    {
      v7 = Ptr;
      if ( !wil::details_abi::operator!=(&v7, &v6) )
        break;
      wil::details::EnabledStateManager::InvalidateFeatureStateCache(Ptr[1], (int)*Ptr);
      Ptr += 2;
    }
    this[12].Ptr = this[11].Ptr;
    v3 = (int)this[4].Ptr + 1;
    if ( this[4].Ptr == (PVOID)-1 )
      v3 = 1;
    this[4].Ptr = (PVOID)v3;
    if ( this != (RTL_SRWLOCK *)-4 )
    {
      v5 = this + 1;
      v4 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
    }
  }
}
