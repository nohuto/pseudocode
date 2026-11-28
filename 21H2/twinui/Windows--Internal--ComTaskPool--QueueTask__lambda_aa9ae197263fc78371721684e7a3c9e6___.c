/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_aa9ae197263fc78371721684e7a3c9e6___ @ 0x180205974
 * Callers:
 *     ?OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180206740 (-OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa9ae197263fc78371721684e7a3c9e6___::CTaskWrapper__lambda_aa9ae197263fc78371721684e7a3c9e6_____lambda_aa9ae197263fc78371721684e7a3c9e6___ @ 0x1802055E4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aa9ae197263fc78371721684e7a3c9e6___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_aa9ae197263fc78371721684e7a3c9e6___(
        __int64 a1,
        __int64 a2)
{
  void *v3; // rax
  __int64 v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi

  v3 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  if ( v3 )
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa9ae197263fc78371721684e7a3c9e6___::CTaskWrapper__lambda_aa9ae197263fc78371721684e7a3c9e6_____lambda_aa9ae197263fc78371721684e7a3c9e6___(
           (__int64)v3,
           a2);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v6;
}
