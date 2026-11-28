/*
 * XREFs of ?OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ @ 0x18042EF00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ @ 0x18042E4C8 (-GetInstance@HostAppEnvironment@@SAAEAV1@XZ.c)
 *     ?SetFullscreenCXHRunning@@YAJ_N@Z @ 0x18042F658 (-SetFullscreenCXHRunning@@YAJ_N@Z.c)
 *     ?Cleanup@HostAppEnvironment@@QEAAX_N@Z @ 0x180430AF4 (-Cleanup@HostAppEnvironment@@QEAAX_N@Z.c)
 */

__int64 __fastcall CXHHostAppManagerBase::OnExperienceExit(CXHHostAppManagerBase *this)
{
  int v2; // eax
  HostAppEnvironment *Instance; // rax
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = SetFullscreenCXHRunning(0);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1AA,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v2);
  Instance = HostAppEnvironment::GetInstance();
  HostAppEnvironment::Cleanup(Instance, *((_BYTE *)this + 40));
  v4 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 6) + 56LL))((char *)this - 48);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1AC,
    (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
