/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_77b680c551cb85432bddd5f00ebd9d49___ @ 0x10140EE2
 * Callers:
 *     ?CleanUpAndNotifyClients@InputDialMenuStateModel@@QAEJXZ @ 0x101188D4 (-CleanUpAndNotifyClients@InputDialMenuStateModel@@QAEJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_77b680c551cb85432bddd5f00ebd9d49_____lambda_77b680c551cb85432bddd5f00ebd9d49___ @ 0x10140DF3 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_77b680c551cb8.c)
 */

int __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_77b680c551cb85432bddd5f00ebd9d49___(
        int a1,
        int a2,
        int a3,
        int a4)
{
  int *v5; // eax
  int v6; // esi
  int v7; // edi
  _DWORD *v9; // [esp-4h] [ebp-14h]
  _DWORD *v10; // [esp+Ch] [ebp-4h] BYREF

  v5 = (int *)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_77b680c551cb85432bddd5f00ebd9d49_____lambda_77b680c551cb85432bddd5f00ebd9d49___(&v10);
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
