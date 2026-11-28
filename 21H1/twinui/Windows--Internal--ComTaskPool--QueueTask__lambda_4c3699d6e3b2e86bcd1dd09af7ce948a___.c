/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_4c3699d6e3b2e86bcd1dd09af7ce948a___ @ 0x10140E89
 * Callers:
 *     ?_ProcessFocusChangedEventAsync@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z @ 0x102A48B9 (-_ProcessFocusChangedEventAsync@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4c3699d6e3b2e86bcd1dd09af7ce948a_____lambda_4c3699d6e3b2e86bcd1dd09af7ce948a___ @ 0x10140DA7 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4c3699d6e3b2e.c)
 */

int __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_4c3699d6e3b2e86bcd1dd09af7ce948a___(
        int a1,
        int a2,
        int a3,
        _DWORD *a4)
{
  int *v5; // eax
  int v6; // esi
  int v7; // edi
  _DWORD *v9; // [esp-4h] [ebp-14h]
  _DWORD *v10; // [esp+Ch] [ebp-4h] BYREF

  v5 = (int *)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4c3699d6e3b2e86bcd1dd09af7ce948a_____lambda_4c3699d6e3b2e86bcd1dd09af7ce948a___(
                &v10,
                a4);
  v6 = *v5;
  *v5 = 0;
  if ( v10 )
  {
    v9 = v10;
    v10 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v9);
  }
  v7 = SHTaskPoolQueueTask(0, a2, a3, 0, v6, 0);
  if ( v6 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  return v7;
}
