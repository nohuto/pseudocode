/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_6555a9a7d91daea31c81a879c5c5630c___ @ 0x1009F0B1
 * Callers:
 *     CreationThreadDispatcher::RunAsync__lambda_42f15488b3bcac4c38290197ef209f02___ @ 0x1009F035 (CreationThreadDispatcher--RunAsync__lambda_42f15488b3bcac4c38290197ef209f02___.c)
 * Callees:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6555a9a7d91daea31c81a879c5c5630c_____lambda_6555a9a7d91daea31c81a879c5c5630c___ @ 0x1009F10B (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6555a9a7d91da.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_6555a9a7d91daea31c81a879c5c5630c___(
        int a1,
        int a2,
        int a3,
        int a4)
{
  int *v5; // eax
  int v6; // esi
  int v7; // ebx
  int (__stdcall *v8)(_DWORD); // edi
  int v10; // [esp-4h] [ebp-14h]
  int v11; // [esp+Ch] [ebp-4h] BYREF

  v5 = (int *)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6555a9a7d91daea31c81a879c5c5630c_____lambda_6555a9a7d91daea31c81a879c5c5630c___(
                &v11,
                a4);
  v6 = *v5;
  *v5 = 0;
  if ( v11 )
  {
    v10 = v11;
    v11 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v10);
  }
  v7 = SHTaskPoolQueueTask(3, a2, 0, 0, v6, 0);
  if ( v6 )
  {
    v8 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v6 + 8);
    if ( v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v6);
    else
      ((void (__thiscall *)(_DWORD, int))v8)(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v7;
}
