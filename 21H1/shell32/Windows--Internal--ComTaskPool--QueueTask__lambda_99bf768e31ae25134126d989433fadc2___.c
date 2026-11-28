/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_99bf768e31ae25134126d989433fadc2___ @ 0x699A38D1
 * Callers:
 *     ?ConsolidateMenuItems@CNewMenu@@AAEJ_N@Z @ 0x69C76379 (-ConsolidateMenuItems@CNewMenu@@AAEJ_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69968D30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_99bf768e31ae25134126d989433fadc2_____lambda_99bf768e31ae25134126d989433fadc2___ @ 0x699A3894 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_99bf768e31ae2.c)
 */

int Windows::Internal::ComTaskPool::QueueTask__lambda_99bf768e31ae25134126d989433fadc2___()
{
  int *v0; // eax
  int v1; // esi
  DWORD CurrentThreadId; // eax
  int v3; // edi
  int v5; // [esp-4h] [ebp-10h]
  int v6; // [esp+8h] [ebp-4h] BYREF

  v0 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_99bf768e31ae25134126d989433fadc2_____lambda_99bf768e31ae25134126d989433fadc2___(&v6);
  v1 = *v0;
  *v0 = 0;
  if ( v6 )
  {
    v5 = v6;
    v6 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v5);
  }
  CurrentThreadId = GetCurrentThreadId();
  v3 = SHTaskPoolQueueTask(5, 0, CurrentThreadId, 0, v1, 0);
  if ( v1 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 8))(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  return v3;
}
