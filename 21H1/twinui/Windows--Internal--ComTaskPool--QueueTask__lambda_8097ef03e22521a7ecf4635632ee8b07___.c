/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_8097ef03e22521a7ecf4635632ee8b07___ @ 0x1013CD35
 * Callers:
 *     ?Launch@CSingleViewShellExperience@@QAEJXZ @ 0x1025CFE5 (-Launch@CSingleViewShellExperience@@QAEJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8097ef03e22521a7ecf4635632ee8b07_____lambda_8097ef03e22521a7ecf4635632ee8b07___ @ 0x1013CCF6 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8097ef03e2252.c)
 */

int __stdcall Windows::Internal::ComTaskPool::QueueTask__lambda_8097ef03e22521a7ecf4635632ee8b07___(int a1, _DWORD *a2)
{
  int v2; // edi
  int *v3; // eax
  int v4; // esi
  int v5; // edi
  _DWORD *v7; // [esp-4h] [ebp-14h]
  _DWORD *v8; // [esp+Ch] [ebp-4h] BYREF

  v2 = dword_10440B0C;
  v3 = (int *)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8097ef03e22521a7ecf4635632ee8b07_____lambda_8097ef03e22521a7ecf4635632ee8b07___(
                &v8,
                a2);
  v4 = *v3;
  *v3 = 0;
  if ( v8 )
  {
    v7 = v8;
    v8 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v7);
  }
  v5 = SHTaskPoolQueueTask(0, 2, v2, 0, v4, 0);
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return v5;
}
