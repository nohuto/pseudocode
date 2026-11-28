/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_05daa4b7f4b15bc326df9013fc277cfe___ @ 0x18012D7E8
 * Callers:
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ @ 0x18012E420 (-Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800B04D8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _lambda_05daa4b7f4b15bc326df9013fc277cfe_::_lambda_05daa4b7f4b15bc326df9013fc277cfe_ @ 0x18012D998 (_lambda_05daa4b7f4b15bc326df9013fc277cfe_--_lambda_05daa4b7f4b15bc326df9013fc277cfe_.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_05daa4b7f4b15bc326df9013fc277cfe___(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rdi
  _QWORD *v5; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx

  v3 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  v5 = v3;
  if ( v3 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v3);
    lambda_05daa4b7f4b15bc326df9013fc277cfe_::_lambda_05daa4b7f4b15bc326df9013fc277cfe_(v5 + 2, a2);
    v4 = v5;
    *v5 = &off_1805CBC80;
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v7;
}
