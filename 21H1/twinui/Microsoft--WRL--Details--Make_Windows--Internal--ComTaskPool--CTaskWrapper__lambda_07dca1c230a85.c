/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_07dca1c230a850586664899e622da94a_____lambda_07dca1c230a850586664899e622da94a___ @ 0x1014AA3D
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_07dca1c230a850586664899e622da94a___ @ 0x1014AA77 (Windows--Internal--ComTaskPool--QueueTask__lambda_07dca1c230a850586664899e622da94a___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_07dca1c230a850586664899e622da94a___::CTaskWrapper__lambda_07dca1c230a850586664899e622da94a_____lambda_07dca1c230a850586664899e622da94a___ @ 0x1014AA0E (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_07dca1c230a850586664899e622da94a___--CTaskW.c)
 */

int **__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_07dca1c230a850586664899e622da94a_____lambda_07dca1c230a850586664899e622da94a___(
        int **a1,
        int *a2)
{
  int *v4; // eax
  int *v5; // edi

  *a1 = 0;
  v4 = (int *)operator new(0x14u);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_07dca1c230a850586664899e622da94a___::CTaskWrapper__lambda_07dca1c230a850586664899e622da94a_____lambda_07dca1c230a850586664899e622da94a___(
           v4,
           a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
