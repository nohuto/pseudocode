/*
 * XREFs of ?Destroy@?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x101CEDE6
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MAEJIJ@Z @ 0x101CFE50 (-OnInitDialog@CAutoplayDialog@@MAEJIJ@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AAEJK@Z @ 0x101D263A (-_OnSniffComplete@CAutoplayDialog@@AAEJK@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1009CB15 (-LockExclusive@-$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?SetUnhandledException@?$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEJXZ @ 0x101D06A6 (-SetUnhandledException@-$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?reset@?$shared_object@V?$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x101D3FF1 (-reset@-$shared_object@V-$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0IsProviderTyp.c)
 */

void __thiscall wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        int this)
{
  _DWORD *v2; // esi
  char v3; // bl
  void (__stdcall *v4)(PSRWLOCK); // [esp+14h] [ebp-14h] BYREF
  RTL_SRWLOCK *v5[3]; // [esp+18h] [ebp-10h] BYREF
  int v6; // [esp+24h] [ebp-4h]

  v2 = (_DWORD *)(this + 184);
  if ( !*(_DWORD *)(this + 184) )
    goto LABEL_9;
  wil::ActivityBase<MTCUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (_DWORD *)this,
    v5);
  if ( *v2 && *(_DWORD *)*v2 == 1 )
  {
    v3 = 1;
  }
  else
  {
    v3 = 0;
    wil::details::shared_object<wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AutoplayUILogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v2);
  }
  v6 = 0;
  if ( v5[0] )
  {
    v4 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, v5);
  }
  v6 = -1;
  if ( v3 )
  {
LABEL_9:
    if ( **(_DWORD **)(this + 24) == 1 )
    {
      wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AutoplayUILogging,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException();
      (*(void (__thiscall **)(int))(*(_DWORD *)this + 4))(this);
    }
  }
}
