/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6876567cb7359b3a07b19f69184853c1_____lambda_6876567cb7359b3a07b19f69184853c1___ @ 0x100F904C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6876567cb7359b3a07b19f69184853c1___ @ 0x100F8FF1 (Windows--Internal--ComTaskPool--QueueTask__lambda_6876567cb7359b3a07b19f69184853c1___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

_DWORD **__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6876567cb7359b3a07b19f69184853c1_____lambda_6876567cb7359b3a07b19f69184853c1___(
        _DWORD **a1,
        _BYTE *a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  _DWORD *v6; // ecx

  *a1 = 0;
  v4 = operator new(0x14u, (const struct std::nothrow_t *)std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    *((_BYTE *)v5 + 12) = *a2;
    v6 = a2 + 4;
    v5[4] = 0;
    if ( v5 + 4 != (_DWORD *)(a2 + 4) )
    {
      v5[4] = *v6;
      *v6 = 0;
    }
    *v5 = &off_10003E54;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
