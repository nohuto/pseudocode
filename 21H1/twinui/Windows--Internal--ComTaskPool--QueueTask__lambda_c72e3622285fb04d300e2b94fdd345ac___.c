/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_c72e3622285fb04d300e2b94fdd345ac___ @ 0x101446FA
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EAGJUtagPOINT@@PAPAUHMONITOR__@@@Z @ 0x102E2D40 (-MoveIntoPenWorkspace@NotesManager@@EAGJUtagPOINT@@PAPAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c72e3622285fb04d300e2b94fdd345ac_____lambda_c72e3622285fb04d300e2b94fdd345ac___ @ 0x10144413 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c72e3622285fb.c)
 */

int __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_c72e3622285fb04d300e2b94fdd345ac___(
        int a1,
        _DWORD *a2)
{
  int *v2; // eax
  int v3; // esi
  DWORD CurrentThreadId; // eax
  int v5; // edi
  _DWORD *v7; // [esp-4h] [ebp-10h]
  _DWORD *v8; // [esp+8h] [ebp-4h] BYREF

  v2 = (int *)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c72e3622285fb04d300e2b94fdd345ac_____lambda_c72e3622285fb04d300e2b94fdd345ac___(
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
  v5 = SHTaskPoolQueueTask(0, 0, CurrentThreadId, 0, v3, 0);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return v5;
}
