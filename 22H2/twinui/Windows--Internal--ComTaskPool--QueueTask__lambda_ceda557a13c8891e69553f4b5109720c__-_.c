/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_ceda557a13c8891e69553f4b5109720c__&_ @ 0x1802AE7C4
 * Callers:
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x1802BD564 (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameW.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ceda557a13c8891e69553f4b5109720c__&_::CTaskWrapper__lambda_ceda557a13c8891e69553f4b5109720c__&___lambda_ceda557a13c8891e69553f4b5109720c__&_ @ 0x1802AD5A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ceda557a13c8891e69553f4b5109720c__-_--CTask.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_ceda557a13c8891e69553f4b5109720c____(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 *a4)
{
  unsigned int v4; // ebp
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  unsigned int v9; // edi

  v4 = dword_1805C3318;
  v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = 0LL;
  if ( v7 )
    v8 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ceda557a13c8891e69553f4b5109720c____::CTaskWrapper__lambda_ceda557a13c8891e69553f4b5109720c______lambda_ceda557a13c8891e69553f4b5109720c____(
           v7,
           a4);
  v9 = SHTaskPoolQueueTask(3LL, a2, v4);
  if ( v8 )
    (*(void (__fastcall **)(_QWORD *))(*v8 + 16LL))(v8);
  return v9;
}
