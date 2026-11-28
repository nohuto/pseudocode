/*
 * XREFs of ?OnStateChange@EnabledStateManager@details@wil@@QAEXXZ @ 0x101A6868
 * Callers:
 *     ?_lambda_invoker_stdcall_@_lambda_e09c5d17d5b6b284794848373a010ee8_@@CGXPAX@Z @ 0x1012B0D0 (-_lambda_invoker_stdcall_@_lambda_e09c5d17d5b6b284794848373a010ee8_@@CGXPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??9details_abi@wil@@YG_NABV?$heap_vector_iterator@UCachedUsageData@EnabledStateManager@details@wil@@@01@0@Z @ 0x1012B105 (--9details_abi@wil@@YG_NABV-$heap_vector_iterator@UCachedUsageData@EnabledStateManager@details@w.c)
 *     ?InvalidateFeatureStateCache@EnabledStateManager@details@wil@@AAEXPATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@@Z @ 0x1012B27A (-InvalidateFeatureStateCache@EnabledStateManager@details@wil@@AAEXPATwil_details_FeatureStateCac.c)
 */

void __thiscall wil::details::EnabledStateManager::OnStateChange(RTL_SRWLOCK *this)
{
  volatile signed __int32 **Ptr; // esi
  int v3; // eax
  void (__stdcall *v4)(PSRWLOCK); // [esp+10h] [ebp-1Ch] BYREF
  RTL_SRWLOCK *v5; // [esp+14h] [ebp-18h] BYREF
  PVOID v6; // [esp+18h] [ebp-14h] BYREF
  _DWORD v7[4]; // [esp+1Ch] [ebp-10h] BYREF

  if ( LOBYTE(this->Ptr) )
  {
    AcquireSRWLockExclusive(this + 1);
    Ptr = (volatile signed __int32 **)this[11].Ptr;
    v6 = this[12].Ptr;
    while ( 1 )
    {
      v7[0] = Ptr;
      if ( !wil::details_abi::operator!=(v7, &v6) )
        break;
      wil::details::EnabledStateManager::InvalidateFeatureStateCache(Ptr[1], (int)*Ptr);
      Ptr += 2;
    }
    this[12].Ptr = this[11].Ptr;
    v3 = (int)this[4].Ptr + 1;
    if ( this[4].Ptr == (PVOID)-1 )
      v3 = 1;
    this[4].Ptr = (PVOID)v3;
    v7[3] = 0;
    if ( this != (RTL_SRWLOCK *)-4 )
    {
      v5 = this + 1;
      v4 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
    }
  }
}
