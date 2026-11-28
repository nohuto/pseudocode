/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1211f0d462f896258916c7e5174e7939_____lambda_1211f0d462f896258916c7e5174e7939___ @ 0x69994D90
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1211f0d462f896258916c7e5174e7939___ @ 0x69994DCA (Windows--Internal--ComTaskPool--QueueTask__lambda_1211f0d462f896258916c7e5174e7939___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69968D30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1211f0d462f896258916c7e5174e7939___::CTaskWrapper__lambda_1211f0d462f896258916c7e5174e7939_____lambda_1211f0d462f896258916c7e5174e7939___ @ 0x69994D4A (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1211f0d462f896258916c7e5174e7939___--CTaskW.c)
 */

int *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1211f0d462f896258916c7e5174e7939_____lambda_1211f0d462f896258916c7e5174e7939___(
        int *a1,
        int a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // edi

  *a1 = 0;
  v4 = operator new(0x28u);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1211f0d462f896258916c7e5174e7939___::CTaskWrapper__lambda_1211f0d462f896258916c7e5174e7939_____lambda_1211f0d462f896258916c7e5174e7939___(
           v4,
           a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    *a1 = (int)v5;
  }
  return a1;
}
