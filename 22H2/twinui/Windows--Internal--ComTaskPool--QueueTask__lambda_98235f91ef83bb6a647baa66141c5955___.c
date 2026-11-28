/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_98235f91ef83bb6a647baa66141c5955___ @ 0x18018F164
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_b1825c3ed74e416eb2e8cfe772ea42ca___ @ 0x18018F55C (CShellChromeControls--_RunAsyncTask__lambda_b1825c3ed74e416eb2e8cfe772ea42ca___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_98235f91ef83bb6a647baa66141c5955___::CTaskWrapper__lambda_98235f91ef83bb6a647baa66141c5955_____lambda_98235f91ef83bb6a647baa66141c5955___ @ 0x18018ED9C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_98235f91ef83bb6a647baa66141c5955___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_98235f91ef83bb6a647baa66141c5955___(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi

  v3 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  if ( v3 )
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_98235f91ef83bb6a647baa66141c5955___::CTaskWrapper__lambda_98235f91ef83bb6a647baa66141c5955_____lambda_98235f91ef83bb6a647baa66141c5955___(
           v3,
           a2);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v6;
}
