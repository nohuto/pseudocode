/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_acceda5bcaf4fb6e0acf8085fcd58448___ @ 0x1800171A0
 * Callers:
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ @ 0x180016AA4 (-_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800B04D8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_acceda5bcaf4fb6e0acf8085fcd58448___()
{
  _QWORD *v0; // rax
  _QWORD *v1; // rdi
  _QWORD *v2; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v4; // ebx

  v0 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v1 = 0LL;
  v2 = v0;
  if ( v0 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v0);
    v1 = v2;
    *v2 = &off_1805B97B8;
  }
  CurrentThreadId = GetCurrentThreadId();
  v4 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD *))(*v1 + 16LL))(v1);
  return v4;
}
