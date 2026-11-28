/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aba55d14837ff1ea319e0474d3bec1f4__&___lambda_aba55d14837ff1ea319e0474d3bec1f4__&_ @ 0x1014271B
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_aba55d14837ff1ea319e0474d3bec1f4__&_ @ 0x10142915 (Windows--Internal--ComTaskPool--QueueTask__lambda_aba55d14837ff1ea319e0474d3bec1f4__-_.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aba55d14837ff1ea319e0474d3bec1f4__&_::CTaskWrapper__lambda_aba55d14837ff1ea319e0474d3bec1f4__&___lambda_aba55d14837ff1ea319e0474d3bec1f4__&_ @ 0x1014254A (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aba55d14837ff1ea319e0474d3bec1f4__-_--CTask.c)
 */

int *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aba55d14837ff1ea319e0474d3bec1f4______lambda_aba55d14837ff1ea319e0474d3bec1f4____(
        int *a1,
        _DWORD *a2)
{
  void *v4; // eax
  int v5; // edi

  *a1 = 0;
  v4 = operator new(0x14u);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aba55d14837ff1ea319e0474d3bec1f4____::CTaskWrapper__lambda_aba55d14837ff1ea319e0474d3bec1f4______lambda_aba55d14837ff1ea319e0474d3bec1f4____(
           (int)v4,
           a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release((_DWORD *)*a1);
    *a1 = v5;
  }
  return a1;
}
