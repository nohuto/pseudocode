/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6af327f50ee7485bdb723befcf53922d_____lambda_6af327f50ee7485bdb723befcf53922d___ @ 0x1013088C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6af327f50ee7485bdb723befcf53922d___ @ 0x10130A1E (Windows--Internal--ComTaskPool--QueueTask__lambda_6af327f50ee7485bdb723befcf53922d___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6af327f50ee7485bdb723befcf53922d___::CTaskWrapper__lambda_6af327f50ee7485bdb723befcf53922d_____lambda_6af327f50ee7485bdb723befcf53922d___ @ 0x10130724 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6af327f50ee7485bdb723befcf53922d___--CTaskW.c)
 */

_DWORD **__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6af327f50ee7485bdb723befcf53922d_____lambda_6af327f50ee7485bdb723befcf53922d___(
        _DWORD **a1,
        _DWORD *a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // edi

  *a1 = 0;
  v4 = operator new(0x1Cu);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6af327f50ee7485bdb723befcf53922d___::CTaskWrapper__lambda_6af327f50ee7485bdb723befcf53922d_____lambda_6af327f50ee7485bdb723befcf53922d___(
           v4,
           a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
