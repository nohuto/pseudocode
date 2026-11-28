/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_64bbc1ca6f99727ff8cb12e962b4551e___ @ 0x6999695F
 * Callers:
 *     ?Start@CPostBootReminder@@UAGJIPAPAXPAI@Z @ 0x69961DF0 (-Start@CPostBootReminder@@UAGJIPAPAXPAI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69968D30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_64bbc1ca6f99727ff8cb12e962b4551e_____lambda_64bbc1ca6f99727ff8cb12e962b4551e___ @ 0x69996925 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_64bbc1ca6f997.c)
 */

int __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_64bbc1ca6f99727ff8cb12e962b4551e___(
        int a1,
        _DWORD *a2)
{
  int *v2; // eax
  int v3; // esi
  DWORD CurrentThreadId; // eax
  int v5; // edi
  int v7; // [esp-4h] [ebp-10h]
  int v8; // [esp+8h] [ebp-4h] BYREF

  v2 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_64bbc1ca6f99727ff8cb12e962b4551e_____lambda_64bbc1ca6f99727ff8cb12e962b4551e___(
         &v8,
         a2);
  v3 = *v2;
  *v2 = 0;
  if ( v8 )
  {
    v7 = v8;
    v8 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v7);
  }
  CurrentThreadId = GetCurrentThreadId();
  v5 = SHTaskPoolQueueTask(3, 0, CurrentThreadId, 0, v3, 0);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return v5;
}
