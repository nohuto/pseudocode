/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_e3aa9cf3e7da7fe2d12ec365b2522483___ @ 0x1800C4938
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_a36023acd0b09369b5158c61ba3782c4___ @ 0x1800C49C4 (CShellChromeControls--_RunAsyncTask__lambda_a36023acd0b09369b5158c61ba3782c4___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e3aa9cf3e7da7fe2d12ec365b2522483___::CTaskWrapper__lambda_e3aa9cf3e7da7fe2d12ec365b2522483_____lambda_e3aa9cf3e7da7fe2d12ec365b2522483___ @ 0x1800C48C4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e3aa9cf3e7da7fe2d12ec365b2522483___--CTaskW.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_e3aa9cf3e7da7fe2d12ec365b2522483___(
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
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e3aa9cf3e7da7fe2d12ec365b2522483___::CTaskWrapper__lambda_e3aa9cf3e7da7fe2d12ec365b2522483_____lambda_e3aa9cf3e7da7fe2d12ec365b2522483___(
           v3,
           a2);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v6;
}
