/*
 * XREFs of ?Destroy@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x103C80BB
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_9ea7363d7e09daaff2b56c62e4464096__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::_scalar_deleting_destructor_ @ 0x103C7EF0 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_9ea7363d7e09daaff2b56c62e4464_ea_103C7EF0.c)
 *     ?SwitchToCurrentMediaApp@CTransportControlsManager@@QAEJXZ @ 0x103C95EE (-SwitchToCurrentMediaApp@CTransportControlsManager@@QAEJXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1009CB15 (-LockExclusive@-$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?SetUnhandledException@?$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEJXZ @ 0x10287676 (-SetUnhandledException@-$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$.c)
 *     ?reset@?$shared_object@V?$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x103CB28C (-reset@-$shared_object@V-$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProv_ea_103CB28C.c)
 */

void __thiscall wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        _DWORD *this)
{
  _DWORD *v2; // esi
  char v3; // bl
  _DWORD *v4; // ecx
  void (__stdcall *v5)(PSRWLOCK); // [esp+14h] [ebp-14h] BYREF
  RTL_SRWLOCK *v6[3]; // [esp+18h] [ebp-10h] BYREF
  int v7; // [esp+24h] [ebp-4h]

  v2 = this + 46;
  if ( !this[46] )
    goto LABEL_9;
  wil::ActivityBase<MTCUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, v6);
  if ( *v2 && *(_DWORD *)*v2 == 1 )
  {
    v3 = 1;
  }
  else
  {
    v3 = 0;
    wil::details::shared_object<wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v2);
  }
  v7 = 0;
  if ( v6[0] )
  {
    v5 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, v6);
  }
  v7 = -1;
  if ( v3 )
  {
LABEL_9:
    v4 = (_DWORD *)this[6];
    if ( *v4 == 1 )
    {
      wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException(v4);
      (*(void (__thiscall **)(_DWORD *))(*this + 4))(this);
    }
  }
}
