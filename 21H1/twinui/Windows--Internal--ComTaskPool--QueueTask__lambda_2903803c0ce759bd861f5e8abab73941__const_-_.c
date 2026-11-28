/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_2903803c0ce759bd861f5e8abab73941__const_&_ @ 0x100ABD76
 * Callers:
 *     ?SetPreferredMinSize@CDataPersistence@DataPersistence@@UAGJPBGUtagSIZE@@@Z @ 0x100AAB30 (-SetPreferredMinSize@CDataPersistence@DataPersistence@@UAGJPBGUtagSIZE@@@Z.c)
 * Callees:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2903803c0ce759bd861f5e8abab73941__const_&___lambda_2903803c0ce759bd861f5e8abab73941__const_&_ @ 0x100ABDD1 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2903803c0ce75.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall Windows::Internal::ComTaskPool::QueueTask__lambda_2903803c0ce759bd861f5e8abab73941__const___(
        int a1,
        int a2)
{
  int *v2; // eax
  int v3; // esi
  int v4; // ebx
  int (__stdcall *v5)(_DWORD); // edi
  int v7; // [esp-4h] [ebp-14h]
  int v8; // [esp+Ch] [ebp-4h] BYREF

  v2 = (int *)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2903803c0ce759bd861f5e8abab73941__const_____lambda_2903803c0ce759bd861f5e8abab73941__const___(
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
  v4 = SHTaskPoolQueueTask(3, 2, a1, 0, v3, 0);
  if ( v3 )
  {
    v5 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v3 + 8);
    if ( v5 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v3);
    else
      ((void (__thiscall *)(_DWORD, int))v5)(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return v4;
}
