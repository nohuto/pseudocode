/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_273373268f6556c4ea4a19ec084bd7db___ @ 0x1801B9D98
 * Callers:
 *     ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x1801BB060 (-PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_273373268f6556c4ea4a19ec084bd7db___::CTaskWrapper__lambda_273373268f6556c4ea4a19ec084bd7db_____lambda_273373268f6556c4ea4a19ec084bd7db___ @ 0x1801B9AE4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_273373268f6556c4ea4a19ec084bd7db___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_273373268f6556c4ea4a19ec084bd7db___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  void *v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // edi

  v6 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
    v7 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_273373268f6556c4ea4a19ec084bd7db___::CTaskWrapper__lambda_273373268f6556c4ea4a19ec084bd7db_____lambda_273373268f6556c4ea4a19ec084bd7db___(
           (__int64)v6,
           a4);
  v8 = SHTaskPoolQueueTask(3LL, 2LL, a3);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v8;
}
