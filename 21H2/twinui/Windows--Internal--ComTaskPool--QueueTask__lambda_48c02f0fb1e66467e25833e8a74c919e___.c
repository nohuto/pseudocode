/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_48c02f0fb1e66467e25833e8a74c919e___ @ 0x1801A105C
 * Callers:
 *     ?LogAppInstallState@CConnectedSearchShellService@@UEAAJPEBG0K@Z @ 0x1801A8E10 (-LogAppInstallState@CConnectedSearchShellService@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48c02f0fb1e66467e25833e8a74c919e___::CTaskWrapper__lambda_48c02f0fb1e66467e25833e8a74c919e_____lambda_48c02f0fb1e66467e25833e8a74c919e___ @ 0x18019F810 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_48c02f0fb1e66467e25833e8a74c919e___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_48c02f0fb1e66467e25833e8a74c919e___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  void *v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // edi

  v6 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
    v7 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48c02f0fb1e66467e25833e8a74c919e___::CTaskWrapper__lambda_48c02f0fb1e66467e25833e8a74c919e_____lambda_48c02f0fb1e66467e25833e8a74c919e___(
           (__int64)v6,
           a4);
  v8 = SHTaskPoolQueueTask(3LL, 2LL, a3);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v8;
}
