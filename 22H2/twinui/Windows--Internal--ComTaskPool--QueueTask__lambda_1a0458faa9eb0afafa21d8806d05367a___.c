/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_1a0458faa9eb0afafa21d8806d05367a___ @ 0x180054DCC
 * Callers:
 *     s_SendEventsToListeners @ 0x180054C28 (s_SendEventsToListeners.c)
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a___::CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a_____lambda_1a0458faa9eb0afafa21d8806d05367a___ @ 0x180054E5C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a___--CTaskW.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_1a0458faa9eb0afafa21d8806d05367a___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  void *v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // edi

  v6 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
    v7 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a___::CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a_____lambda_1a0458faa9eb0afafa21d8806d05367a___(
           v6,
           a4);
  v8 = SHTaskPoolQueueTask(3LL, 2LL, a3);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v8;
}
