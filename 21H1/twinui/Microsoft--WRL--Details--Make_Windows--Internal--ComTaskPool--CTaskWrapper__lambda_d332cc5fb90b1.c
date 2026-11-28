/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d332cc5fb90b17aba57c42df8dce06df_____lambda_d332cc5fb90b17aba57c42df8dce06df___ @ 0x101482A0
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d332cc5fb90b17aba57c42df8dce06df___ @ 0x10148427 (Windows--Internal--ComTaskPool--QueueTask__lambda_d332cc5fb90b17aba57c42df8dce06df___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d332cc5fb90b17aba57c42df8dce06df___::CTaskWrapper__lambda_d332cc5fb90b17aba57c42df8dce06df_____lambda_d332cc5fb90b17aba57c42df8dce06df___ @ 0x101481C8 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d332cc5fb90b17aba57c42df8dce06df___--CTaskW.c)
 */

int *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d332cc5fb90b17aba57c42df8dce06df_____lambda_d332cc5fb90b17aba57c42df8dce06df___(
        int *a1,
        int a2)
{
  void *v4; // eax
  int v5; // edi

  *a1 = 0;
  v4 = operator new(0xECu);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d332cc5fb90b17aba57c42df8dce06df___::CTaskWrapper__lambda_d332cc5fb90b17aba57c42df8dce06df_____lambda_d332cc5fb90b17aba57c42df8dce06df___(
           (int)v4,
           a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release((_DWORD *)*a1);
    *a1 = v5;
  }
  return a1;
}
