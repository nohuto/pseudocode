/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2___ @ 0x1801A165C
 * Callers:
 *     ?LogAppVisibilityChange@CConnectedSearchShellService@@UEAAJW4SEARCH_RESULTS_APP_TRANSITION@@@Z @ 0x1801A9240 (-LogAppVisibilityChange@CConnectedSearchShellService@@UEAAJW4SEARCH_RESULTS_APP_TRANSITION@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2___::CTaskWrapper__lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2_____lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2___ @ 0x18019FC70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  void *v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // edi

  v6 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
    v7 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2___::CTaskWrapper__lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2_____lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2___(
           (__int64)v6,
           a4);
  v8 = SHTaskPoolQueueTask(3LL, 2LL, a3);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v8;
}
