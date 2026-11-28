/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_63c46b63628a6e7744055267f2aa8f89__&___lambda_63c46b63628a6e7744055267f2aa8f89__&_ @ 0x101426E1
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_63c46b63628a6e7744055267f2aa8f89__&_ @ 0x101428B5 (Windows--Internal--ComTaskPool--QueueTask__lambda_63c46b63628a6e7744055267f2aa8f89__-_.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_63c46b63628a6e7744055267f2aa8f89__&_::CTaskWrapper__lambda_63c46b63628a6e7744055267f2aa8f89__&___lambda_63c46b63628a6e7744055267f2aa8f89__&_ @ 0x101424F6 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_63c46b63628a6e7744055267f2aa8f89__-_--CTask.c)
 */

int **__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_63c46b63628a6e7744055267f2aa8f89______lambda_63c46b63628a6e7744055267f2aa8f89____(
        int **a1,
        int *a2)
{
  int *v4; // eax
  int *v5; // edi

  *a1 = 0;
  v4 = (int *)operator new(0x14u);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_63c46b63628a6e7744055267f2aa8f89____::CTaskWrapper__lambda_63c46b63628a6e7744055267f2aa8f89______lambda_63c46b63628a6e7744055267f2aa8f89____(
           v4,
           a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
