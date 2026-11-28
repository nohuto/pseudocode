/*
 * XREFs of ?IncrementExpectedStopCount@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69CA665F
 * Callers:
 *     ?Split@AddLibraryLocation@LibraryTelemetry@@QAE?AV12@XZ @ 0x69CA6865 (-Split@AddLibraryLocation@LibraryTelemetry@@QAE-AV12@XZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x69909E47 (-LockExclusive@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

RTL_SRWLOCK *__thiscall wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::IncrementExpectedStopCount(
        _DWORD *this)
{
  RTL_SRWLOCK *result; // eax
  void (__stdcall *v3)(PSRWLOCK); // [esp+4h] [ebp-Ch] BYREF
  RTL_SRWLOCK *v4; // [esp+8h] [ebp-8h] BYREF

  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &v4);
  ++*(_DWORD *)(this[6] + 56);
  result = v4;
  if ( v4 )
  {
    v3 = ReleaseSRWLockExclusive;
    return (RTL_SRWLOCK *)wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v4);
  }
  return result;
}
