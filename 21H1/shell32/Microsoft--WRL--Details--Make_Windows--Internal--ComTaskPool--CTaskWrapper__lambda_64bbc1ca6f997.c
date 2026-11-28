/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_64bbc1ca6f99727ff8cb12e962b4551e_____lambda_64bbc1ca6f99727ff8cb12e962b4551e___ @ 0x69996925
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_64bbc1ca6f99727ff8cb12e962b4551e___ @ 0x6999695F (Windows--Internal--ComTaskPool--QueueTask__lambda_64bbc1ca6f99727ff8cb12e962b4551e___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69968D30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_64bbc1ca6f99727ff8cb12e962b4551e___::CTaskWrapper__lambda_64bbc1ca6f99727ff8cb12e962b4551e_____lambda_64bbc1ca6f99727ff8cb12e962b4551e___ @ 0x699968EF (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_64bbc1ca6f99727ff8cb12e962b4551e___--CTaskW.c)
 */

int *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_64bbc1ca6f99727ff8cb12e962b4551e_____lambda_64bbc1ca6f99727ff8cb12e962b4551e___(
        int *a1,
        _DWORD *a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // edi

  *a1 = 0;
  v4 = operator new(0x14u);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_64bbc1ca6f99727ff8cb12e962b4551e___::CTaskWrapper__lambda_64bbc1ca6f99727ff8cb12e962b4551e_____lambda_64bbc1ca6f99727ff8cb12e962b4551e___(
           v4,
           a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    *a1 = (int)v5;
  }
  return a1;
}
