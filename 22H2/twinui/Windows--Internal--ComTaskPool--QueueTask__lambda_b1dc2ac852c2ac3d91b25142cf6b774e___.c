/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_b1dc2ac852c2ac3d91b25142cf6b774e___ @ 0x1800CFF00
 * Callers:
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803D7C40 (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b1dc2ac852c2ac3d91b25142cf6b774e___::CTaskWrapper__lambda_b1dc2ac852c2ac3d91b25142cf6b774e_____lambda_b1dc2ac852c2ac3d91b25142cf6b774e___ @ 0x1800CFC40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b1dc2ac852c2ac3d91b25142cf6b774e___--CTaskW.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_b1dc2ac852c2ac3d91b25142cf6b774e___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _DWORD *a4)
{
  void *v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // edi

  v6 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
    v7 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b1dc2ac852c2ac3d91b25142cf6b774e___::CTaskWrapper__lambda_b1dc2ac852c2ac3d91b25142cf6b774e_____lambda_b1dc2ac852c2ac3d91b25142cf6b774e___(
           (__int64)v6,
           a4);
  v8 = SHTaskPoolQueueTask(3LL, 2LL, a3);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v8;
}
