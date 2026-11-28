/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e45a5a0c19c03c71e1e9af361806ede_____lambda_5e45a5a0c19c03c71e1e9af361806ede___ @ 0x699971F5
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_5e45a5a0c19c03c71e1e9af361806ede___ @ 0x6999722F (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_5e45a5a0c19c03c71e1e9af361806ede___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69968D30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e45a5a0c19c03c71e1e9af361806ede___::CTaskWrapper__lambda_5e45a5a0c19c03c71e1e9af361806ede_____lambda_5e45a5a0c19c03c71e1e9af361806ede___ @ 0x699971B4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5e45a5a0c19c03c71e1e9af361806ede___--CTaskW.c)
 */

int *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e45a5a0c19c03c71e1e9af361806ede_____lambda_5e45a5a0c19c03c71e1e9af361806ede___(
        int *a1,
        _DWORD *a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // edi

  *a1 = 0;
  v4 = operator new(0x20u);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e45a5a0c19c03c71e1e9af361806ede___::CTaskWrapper__lambda_5e45a5a0c19c03c71e1e9af361806ede_____lambda_5e45a5a0c19c03c71e1e9af361806ede___(
           v4,
           a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    *a1 = (int)v5;
  }
  return a1;
}
