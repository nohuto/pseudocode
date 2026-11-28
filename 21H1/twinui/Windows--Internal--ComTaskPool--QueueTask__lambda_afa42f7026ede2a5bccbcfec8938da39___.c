/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_afa42f7026ede2a5bccbcfec8938da39___ @ 0x1013EDE3
 * Callers:
 *     ?FindExtensionInfoForAppUriHandlers@CImmersiveOpenWithUI@@AAEJPAPAU?$IVectorView@PAVExtensionInfo@Launch@Internal@System@Windows@@@Collections@Foundation@Windows@@@Z @ 0x10284D30 (-FindExtensionInfoForAppUriHandlers@CImmersiveOpenWithUI@@AAEJPAPAU-$IVectorView@PAVExtensionInf.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_afa42f7026ede2a5bccbcfec8938da39_____lambda_afa42f7026ede2a5bccbcfec8938da39___ @ 0x1013ED8C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_afa42f7026ede.c)
 */

int __stdcall Windows::Internal::ComTaskPool::QueueTask__lambda_afa42f7026ede2a5bccbcfec8938da39___(int a1, _DWORD *a2)
{
  int *v2; // eax
  int v3; // esi
  int v4; // edi
  _DWORD *v6; // [esp-4h] [ebp-10h]
  _DWORD *v7; // [esp+8h] [ebp-4h] BYREF

  v2 = (int *)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_afa42f7026ede2a5bccbcfec8938da39_____lambda_afa42f7026ede2a5bccbcfec8938da39___(
                &v7,
                a2);
  v3 = *v2;
  *v2 = 0;
  if ( v7 )
  {
    v6 = v7;
    v7 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v6);
  }
  v4 = SHTaskPoolQueueTask(0, 32, 0, 0, v3, 0);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return v4;
}
