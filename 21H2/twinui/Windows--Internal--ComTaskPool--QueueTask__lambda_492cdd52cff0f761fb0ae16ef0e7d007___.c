/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_492cdd52cff0f761fb0ae16ef0e7d007___ @ 0x1800D3218
 * Callers:
 *     ?ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803DBF28 (-ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_492cdd52cff0f761fb0ae16ef0e7d007___::CTaskWrapper__lambda_492cdd52cff0f761fb0ae16ef0e7d007_____lambda_492cdd52cff0f761fb0ae16ef0e7d007___ @ 0x1800D31A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_492cdd52cff0f761fb0ae16ef0e7d007___--CTaskW.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_492cdd52cff0f761fb0ae16ef0e7d007___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // esi
  void *v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // edi

  v4 = g_callingContext;
  v6 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
    v7 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_492cdd52cff0f761fb0ae16ef0e7d007___::CTaskWrapper__lambda_492cdd52cff0f761fb0ae16ef0e7d007_____lambda_492cdd52cff0f761fb0ae16ef0e7d007___(
           (__int64)v6,
           a4);
  v8 = SHTaskPoolQueueTask(3LL, 0LL, v4);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v8;
}
