/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_224e5c9277250ad8b13a2cc1e358c430_____lambda_224e5c9277250ad8b13a2cc1e358c430___ @ 0x69993F27
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_224e5c9277250ad8b13a2cc1e358c430___ @ 0x69993F61 (Windows--Internal--ComTaskPool--QueueTask__lambda_224e5c9277250ad8b13a2cc1e358c430___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69968D30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_224e5c9277250ad8b13a2cc1e358c430___::CTaskWrapper__lambda_224e5c9277250ad8b13a2cc1e358c430_____lambda_224e5c9277250ad8b13a2cc1e358c430___ @ 0x69993EE8 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_224e5c9277250ad8b13a2cc1e358c430___--CTaskW.c)
 */

int *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_224e5c9277250ad8b13a2cc1e358c430_____lambda_224e5c9277250ad8b13a2cc1e358c430___(
        int *a1,
        int *a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // edi

  *a1 = 0;
  v4 = operator new(0x1Cu);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_224e5c9277250ad8b13a2cc1e358c430___::CTaskWrapper__lambda_224e5c9277250ad8b13a2cc1e358c430_____lambda_224e5c9277250ad8b13a2cc1e358c430___(
           v4,
           a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    *a1 = (int)v5;
  }
  return a1;
}
