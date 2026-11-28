/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_8c1f98d1e39e35b5d206982a37534b02___ @ 0x69997B9A
 * Callers:
 *     ?_OnNotify@CTransferConfirmation@@AAEHPBUtagNMHDR@@@Z @ 0x69BD5E62 (-_OnNotify@CTransferConfirmation@@AAEHPBUtagNMHDR@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69968D30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8c1f98d1e39e35b5d206982a37534b02_____lambda_8c1f98d1e39e35b5d206982a37534b02___ @ 0x69997B60 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8c1f98d1e39e3.c)
 */

int __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_8c1f98d1e39e35b5d206982a37534b02___(
        int a1,
        _DWORD *a2)
{
  int *v2; // eax
  int v3; // esi
  DWORD CurrentThreadId; // eax
  int v5; // edi
  int v7; // [esp-4h] [ebp-10h]
  int v8; // [esp+8h] [ebp-4h] BYREF

  v2 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8c1f98d1e39e35b5d206982a37534b02_____lambda_8c1f98d1e39e35b5d206982a37534b02___(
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
  v5 = SHTaskPoolQueueTask(1, 0, CurrentThreadId, 0, v3, 0);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return v5;
}
