/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_ad6b631afc561c03ee71f51172f0059a___ @ 0x10130AC8
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_15e5d7d5c3c841f807f8adad68a9fdaf___ @ 0x10130B72 (CShellChromeControls--_RunAsyncTask__lambda_15e5d7d5c3c841f807f8adad68a9fdaf___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ad6b631afc561c03ee71f51172f0059a_____lambda_ad6b631afc561c03ee71f51172f0059a___ @ 0x10130900 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ad6b631afc561.c)
 */

int __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_ad6b631afc561c03ee71f51172f0059a___(
        int a1,
        _DWORD *a2)
{
  int *v2; // eax
  int v3; // esi
  DWORD CurrentThreadId; // eax
  int v5; // edi
  _DWORD *v7; // [esp-4h] [ebp-10h]
  _DWORD *v8; // [esp+8h] [ebp-4h] BYREF

  v2 = (int *)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ad6b631afc561c03ee71f51172f0059a_____lambda_ad6b631afc561c03ee71f51172f0059a___(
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
