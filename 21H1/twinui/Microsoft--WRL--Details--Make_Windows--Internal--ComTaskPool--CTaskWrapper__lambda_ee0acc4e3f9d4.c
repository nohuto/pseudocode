/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee0acc4e3f9d498a9f35fcaceee343be_____lambda_ee0acc4e3f9d498a9f35fcaceee343be___ @ 0x10135B78
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ee0acc4e3f9d498a9f35fcaceee343be___ @ 0x10135BB7 (Windows--Internal--ComTaskPool--QueueTask__lambda_ee0acc4e3f9d498a9f35fcaceee343be___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee0acc4e3f9d498a9f35fcaceee343be___::CTaskWrapper__lambda_ee0acc4e3f9d498a9f35fcaceee343be_____lambda_ee0acc4e3f9d498a9f35fcaceee343be___ @ 0x10135B28 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ee0acc4e3f9d498a9f35fcaceee343be___--CTaskW.c)
 */

int *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee0acc4e3f9d498a9f35fcaceee343be_____lambda_ee0acc4e3f9d498a9f35fcaceee343be___(
        int *a1,
        int a2)
{
  void *v4; // eax
  int v5; // edi

  *a1 = 0;
  v4 = operator new(0x4C8u);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee0acc4e3f9d498a9f35fcaceee343be___::CTaskWrapper__lambda_ee0acc4e3f9d498a9f35fcaceee343be_____lambda_ee0acc4e3f9d498a9f35fcaceee343be___(
           (int)v4,
           a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release((_DWORD *)*a1);
    *a1 = v5;
  }
  return a1;
}
