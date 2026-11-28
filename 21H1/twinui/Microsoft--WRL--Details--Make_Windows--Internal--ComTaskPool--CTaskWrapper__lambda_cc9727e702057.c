/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cc9727e7020572112e021839dee94128_____lambda_cc9727e7020572112e021839dee94128___ @ 0x1013E4A4
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cc9727e7020572112e021839dee94128___ @ 0x1013E4DE (Windows--Internal--ComTaskPool--QueueTask__lambda_cc9727e7020572112e021839dee94128___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cc9727e7020572112e021839dee94128___::CTaskWrapper__lambda_cc9727e7020572112e021839dee94128_____lambda_cc9727e7020572112e021839dee94128___ @ 0x1013E43E (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cc9727e7020572112e021839dee94128___--CTaskW.c)
 */

int *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cc9727e7020572112e021839dee94128_____lambda_cc9727e7020572112e021839dee94128___(
        int *a1,
        int a2)
{
  void *v4; // eax
  int v5; // edi

  *a1 = 0;
  v4 = operator new(0x14u);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cc9727e7020572112e021839dee94128___::CTaskWrapper__lambda_cc9727e7020572112e021839dee94128_____lambda_cc9727e7020572112e021839dee94128___(
           (int)v4,
           a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release((_DWORD *)*a1);
    *a1 = v5;
  }
  return a1;
}
