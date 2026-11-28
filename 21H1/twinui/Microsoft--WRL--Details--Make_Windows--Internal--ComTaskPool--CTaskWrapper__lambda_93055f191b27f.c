/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_93055f191b27f70812afcbb862e3b722_____lambda_93055f191b27f70812afcbb862e3b722___ @ 0x101D6CDB
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_93055f191b27f70812afcbb862e3b722___ @ 0x101D7370 (Windows--Internal--ComTaskPool--QueueTask__lambda_93055f191b27f70812afcbb862e3b722___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

_DWORD **__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_93055f191b27f70812afcbb862e3b722_____lambda_93055f191b27f70812afcbb862e3b722___(
        _DWORD **a1,
        int a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi

  *a1 = 0;
  v4 = operator new(0x18u);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v5[3] = 0;
    if ( v5 + 3 != (_DWORD *)a2 )
    {
      v5[3] = *(_DWORD *)a2;
      *(_DWORD *)a2 = 0;
    }
    v5[4] = *(_DWORD *)(a2 + 4);
    *((_BYTE *)v5 + 20) = *(_BYTE *)(a2 + 8);
    *((_BYTE *)v5 + 21) = *(_BYTE *)(a2 + 9);
    *v5 = &off_1000BCBC;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
