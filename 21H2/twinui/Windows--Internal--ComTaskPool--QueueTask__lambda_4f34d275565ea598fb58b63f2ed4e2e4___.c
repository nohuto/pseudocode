/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_4f34d275565ea598fb58b63f2ed4e2e4___ @ 0x1800D32A8
 * Callers:
 *     ?RemoveToast@TabletModeToast@@SAJXZ @ 0x1803DB848 (-RemoveToast@TabletModeToast@@SAJXZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18004EEEC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 Windows::Internal::ComTaskPool::QueueTask__lambda_4f34d275565ea598fb58b63f2ed4e2e4___()
{
  unsigned int v0; // esi
  _QWORD *v1; // rax
  _QWORD *v2; // rdi
  _QWORD *v3; // rbx
  unsigned int v4; // ebx

  v0 = g_callingContext;
  v1 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v2 = 0LL;
  v3 = v1;
  if ( v1 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v1);
    v2 = v3;
    *v3 = &off_1804649E0;
  }
  v4 = SHTaskPoolQueueTask(3LL, 128LL, v0);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD *))(*v2 + 16LL))(v2);
  return v4;
}
