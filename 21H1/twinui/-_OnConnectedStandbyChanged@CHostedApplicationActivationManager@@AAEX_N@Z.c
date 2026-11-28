/*
 * XREFs of ?_OnConnectedStandbyChanged@CHostedApplicationActivationManager@@AAEX_N@Z @ 0x101B640C
 * Callers:
 *     wistd::__function::__func__lambda_0a5feb7b90dfa853797c7159354c22f6__void___stdcall(_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_const_&)_::operator() @ 0x101B4C10 (wistd--__function--__func__lambda_0a5feb7b90dfa853797c7159354c22f6__void___stdcall(_POWER_SCENAR.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?ResumingSplashScrenTimerDueToCSExit@ApplicationHostTelemetry@@SGXXZ @ 0x101B5D34 (-ResumingSplashScrenTimerDueToCSExit@ApplicationHostTelemetry@@SGXXZ.c)
 *     ?_UpdateCachedConnectedStandbyState@CHostedApplicationActivationManager@@AAEX_N@Z @ 0x101B64A8 (-_UpdateCachedConnectedStandbyState@CHostedApplicationActivationManager@@AAEX_N@Z.c)
 */

void __thiscall CHostedApplicationActivationManager::_OnConnectedStandbyChanged(RTL_SRWLOCK *this, bool a2)
{
  char Ptr; // bl
  void *v4; // eax
  unsigned int v5; // [esp+0h] [ebp-14h]
  const char *v6; // [esp+4h] [ebp-10h]
  int v7; // [esp+8h] [ebp-Ch]
  void (__stdcall *v8)(PSRWLOCK); // [esp+Ch] [ebp-8h] BYREF
  RTL_SRWLOCK *v9; // [esp+10h] [ebp-4h] BYREF
  void *retaddr; // [esp+18h] [ebp+4h]

  CHostedApplicationActivationManager::_UpdateCachedConnectedStandbyState(
    (CHostedApplicationActivationManager *)this,
    a2);
  AcquireSRWLockExclusive(this + 41);
  Ptr = (char)this[42].Ptr;
  LOBYTE(this[42].Ptr) = 0;
  if ( this != (RTL_SRWLOCK *)-164 )
  {
    v9 = this + 41;
    v8 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, &v9);
  }
  if ( HIBYTE(this[15].Ptr) && !a2 && Ptr && this[32].Ptr )
  {
    ApplicationHostTelemetry::ResumingSplashScrenTimerDueToCSExit();
    v4 = (void *)(*(int (__thiscall **)(_DWORD, PVOID, _DWORD))(*(_DWORD *)this[32].Ptr + 20))(
                   *(_DWORD *)(*(_DWORD *)this[32].Ptr + 20),
                   this[32].Ptr,
                   0);
    if ( (int)v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\applicationhost.cpp",
        v4,
        v5,
        v6,
        v7);
  }
}
