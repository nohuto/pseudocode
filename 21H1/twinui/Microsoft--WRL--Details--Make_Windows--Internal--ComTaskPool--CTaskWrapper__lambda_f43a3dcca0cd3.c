/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f43a3dcca0cd3519c0157608384de2ca_____lambda_f43a3dcca0cd3519c0157608384de2ca___ @ 0x1013093A
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f43a3dcca0cd3519c0157608384de2ca___ @ 0x10130B1D (Windows--Internal--ComTaskPool--QueueTask__lambda_f43a3dcca0cd3519c0157608384de2ca___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f43a3dcca0cd3519c0157608384de2ca___::CTaskWrapper__lambda_f43a3dcca0cd3519c0157608384de2ca_____lambda_f43a3dcca0cd3519c0157608384de2ca___ @ 0x101307DB (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f43a3dcca0cd3519c0157608384de2ca___--CTaskW.c)
 */

_DWORD **__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f43a3dcca0cd3519c0157608384de2ca_____lambda_f43a3dcca0cd3519c0157608384de2ca___(
        _DWORD **a1,
        _DWORD *a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // edi

  *a1 = 0;
  v4 = operator new(0x1Cu);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f43a3dcca0cd3519c0157608384de2ca___::CTaskWrapper__lambda_f43a3dcca0cd3519c0157608384de2ca_____lambda_f43a3dcca0cd3519c0157608384de2ca___(
           v4,
           a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
