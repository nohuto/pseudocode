/*
 * XREFs of ?OnExperienceExit@CXHHostAppManagerBase@@UAGJXZ @ 0x103F62A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetInstance@HostAppEnvironment@@SGAAV1@XZ @ 0x103F5AC2 (-GetInstance@HostAppEnvironment@@SGAAV1@XZ.c)
 *     ?SetFullscreenCXHRunning@@YGJ_N@Z @ 0x103F680B (-SetFullscreenCXHRunning@@YGJ_N@Z.c)
 *     ?Cleanup@HostAppEnvironment@@QAEX_N@Z @ 0x103F77E3 (-Cleanup@HostAppEnvironment@@QAEX_N@Z.c)
 */

void *__stdcall CXHHostAppManagerBase::OnExperienceExit(CXHHostAppManagerBase *this)
{
  void *v1; // eax
  HostAppEnvironment *Instance; // eax
  void *v3; // eax
  void *v4; // esi
  char v6; // [esp-8h] [ebp-10h]
  bool v7; // [esp+0h] [ebp-8h]
  unsigned int v8; // [esp+0h] [ebp-8h]
  const char *v9; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  v1 = (void *)SetFullscreenCXHRunning(v7);
  if ( (int)v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      v1,
      v8,
      v9,
      savedregs);
  v6 = *((_BYTE *)this + 20);
  Instance = HostAppEnvironment::GetInstance();
  HostAppEnvironment::Cleanup(Instance, v6);
  v3 = (void *)(*(int (__thiscall **)(char *))(*((_DWORD *)this - 6) + 28))((char *)this - 24);
  v4 = v3;
  if ( (int)v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    428,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    v3,
    v8,
    v9,
    savedregs);
  return v4;
}
