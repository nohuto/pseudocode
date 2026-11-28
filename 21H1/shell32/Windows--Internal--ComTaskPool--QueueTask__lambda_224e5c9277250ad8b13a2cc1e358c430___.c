/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_224e5c9277250ad8b13a2cc1e358c430___ @ 0x69993F61
 * Callers:
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AAEJXZ @ 0x69AC7DAB (-StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69968D30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_224e5c9277250ad8b13a2cc1e358c430_____lambda_224e5c9277250ad8b13a2cc1e358c430___ @ 0x69993F27 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_224e5c9277250.c)
 */

int __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_224e5c9277250ad8b13a2cc1e358c430___(int a1, int *a2)
{
  int *v2; // eax
  int v3; // esi
  DWORD CurrentThreadId; // eax
  int v5; // edi
  int v7; // [esp-4h] [ebp-10h]
  int v8; // [esp+8h] [ebp-4h] BYREF

  v2 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_224e5c9277250ad8b13a2cc1e358c430_____lambda_224e5c9277250ad8b13a2cc1e358c430___(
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
  v5 = SHTaskPoolQueueTask(5, 0, CurrentThreadId, 0, v3, 0);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return v5;
}
