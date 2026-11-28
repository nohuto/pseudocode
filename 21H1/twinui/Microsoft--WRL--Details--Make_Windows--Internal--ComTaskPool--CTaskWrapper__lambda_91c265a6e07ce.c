/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_91c265a6e07cee0323f02324e007647b_____lambda_91c265a6e07cee0323f02324e007647b___ @ 0x101D6C6F
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_91c265a6e07cee0323f02324e007647b___ @ 0x101D7308 (Windows--Internal--ComTaskPool--QueueTask__lambda_91c265a6e07cee0323f02324e007647b___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

_DWORD **__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_91c265a6e07cee0323f02324e007647b_____lambda_91c265a6e07cee0323f02324e007647b___(
        _DWORD **a1,
        int a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  _DWORD *v6; // ecx

  *a1 = 0;
  v4 = operator new(0x20u);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v5[3] = *(_DWORD *)a2;
    v6 = (_DWORD *)(a2 + 12);
    *((_BYTE *)v5 + 16) = *(_BYTE *)(a2 + 4);
    v5[5] = *(_DWORD *)(a2 + 8);
    v5[6] = 0;
    if ( v5 + 6 != (_DWORD *)(a2 + 12) )
    {
      v5[6] = *v6;
      *v6 = 0;
    }
    *((_BYTE *)v5 + 28) = *(_BYTE *)(a2 + 16);
    *v5 = &off_1000BC94;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
