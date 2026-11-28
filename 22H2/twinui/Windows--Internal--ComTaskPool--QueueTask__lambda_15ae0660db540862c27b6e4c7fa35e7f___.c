/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_15ae0660db540862c27b6e4c7fa35e7f___ @ 0x1803BC878
 * Callers:
 *     ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803C1958 (-_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_15ae0660db540862c27b6e4c7fa35e7f___::CTaskWrapper__lambda_15ae0660db540862c27b6e4c7fa35e7f_____lambda_15ae0660db540862c27b6e4c7fa35e7f___ @ 0x1803BC13C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_15ae0660db540862c27b6e4c7fa35e7f___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_15ae0660db540862c27b6e4c7fa35e7f___(
        __int64 a1,
        __int64 a2)
{
  void *v3; // rax
  __int64 v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi

  v3 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  if ( v3 )
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_15ae0660db540862c27b6e4c7fa35e7f___::CTaskWrapper__lambda_15ae0660db540862c27b6e4c7fa35e7f_____lambda_15ae0660db540862c27b6e4c7fa35e7f___(
           (__int64)v3,
           a2);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v6;
}
