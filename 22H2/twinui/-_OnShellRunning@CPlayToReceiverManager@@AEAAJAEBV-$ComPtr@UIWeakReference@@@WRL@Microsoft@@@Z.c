/*
 * XREFs of ?_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z @ 0x1800C9480
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x18008AF9C (--0CPlayToReceiverManager@@QEAA@XZ.c)
 *     wistd::__function::__func__lambda_80ec8c40286ee82205e16a8d0ef0c51c__void___cdecl(void)_::operator() @ 0x1800C9330 (wistd--__function--__func__lambda_80ec8c40286ee82205e16a8d0ef0c51c__void___cdecl(void)_--operato.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0$$V@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18003E748 (--$-0$$V@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@AEAA@U-$integral_constant@D$0A@@.c)
 *     ??1OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ @ 0x18003E7FC (--1OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ.c)
 *     ?Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z @ 0x18003E8BC (-Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z.c)
 *     ?TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ @ 0x180040BBC (-TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ.c)
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x18008AD10 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_2cb57829a375a6b4e9250fedef342244___ @ 0x1800C91E4 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_2cb57829a375a6b4e9250fedef342244___.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlayToReceiverManager::_OnShellRunning(CPlayToReceiverManager *this, __int64 *a2)
{
  char v4; // si
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v16; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v17[320]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v4 = 0;
  v5 = 0;
  PlayToReceiverManagerTelemetry::OnShellRunningActivity::OnShellRunningActivity((__int64)v17, (char)a2);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 18, 1, 0)
    || (v4 = 1,
        PlayToReceiverManagerTelemetry::TraceLoggingInfo("Delay run castsvr."),
        v16 = *a2,
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v16),
        v5 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_2cb57829a375a6b4e9250fedef342244___(
               v7,
               v6,
               v8,
               &v16),
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16),
        v5 >= 0) )
  {
LABEL_10:
    PlayToReceiverManagerTelemetry::OnShellRunningActivity::Stop(
      (PlayToReceiverManagerTelemetry::OnShellRunningActivity *)v17,
      v4,
      v5);
    v11 = 0;
    goto LABEL_11;
  }
  v9 = *a2;
  v15 = 0LL;
  if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
         v9,
         &GUID_eea98900_b370_4714_b7b1_d72ebf05c938,
         &v15) < 0
    || !v15
    || (v10 = CPlayToReceiverManager::_Run(this), v11 = v10, v10 >= 0) )
  {
    v13 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x136,
    (__int64)"shell\\twinui\\playtoreceivermanager\\lib\\playtoreceivermanager.cpp",
    (const char *)(unsigned int)v10);
  v12 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
LABEL_11:
  PlayToReceiverManagerTelemetry::OnShellRunningActivity::~OnShellRunningActivity((PlayToReceiverManagerTelemetry::OnShellRunningActivity *)v17);
  return v11;
}
