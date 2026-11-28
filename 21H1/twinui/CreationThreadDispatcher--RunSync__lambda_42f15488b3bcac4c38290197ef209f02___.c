/*
 * XREFs of CreationThreadDispatcher::RunSync__lambda_42f15488b3bcac4c38290197ef209f02___ @ 0x1009FB58
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6555a9a7d91daea31c81a879c5c5630c___::Run @ 0x1009FB40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6555a9a7d91daea31c81a879c5c5630c___--Run.c)
 * Callees:
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_5189517b9e24855b07a2bc4bc36939e5_____lambda_5189517b9e24855b07a2bc4bc36939e5___ @ 0x1009FBFB (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_5189517b9e24855b07a2bc4bc36939e5_.c)
 *     ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z @ 0x100A1E01 (--$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIAsyncCall.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IAEKXZ @ 0x100A7AF5 (-InternalRelease@-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C4CA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IAEKXZ @ 0x100C4E03 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C9310 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100C9310.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall CreationThreadDispatcher::RunSync__lambda_42f15488b3bcac4c38290197ef209f02___(int this, int a2)
{
  void *v2; // eax
  int v3; // esi
  int *CAsyncCallbackWithLambda__lambda_5189517b9e24855b07a2bc4bc36939e5_____lambda_5189517b9e24855b07a2bc4bc36939e5; // eax
  int v5; // esi
  void *v6; // eax
  int v8; // [esp-4h] [ebp-20h]
  unsigned int v9; // [esp+0h] [ebp-1Ch]
  const char *v10; // [esp+4h] [ebp-18h]
  int v11; // [esp+8h] [ebp-14h] BYREF
  char v12; // [esp+Ch] [ebp-10h]
  int v13; // [esp+10h] [ebp-Ch] BYREF
  int v14; // [esp+14h] [ebp-8h] BYREF
  void *v15; // [esp+18h] [ebp-4h] BYREF

  v15 = 0;
  v2 = (void *)Microsoft::WRL::AgileRef::As<IAsyncCallbackDispatcher>((Microsoft::WRL::AgileRef *)(this + 28), &v15);
  v3 = (int)v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
      v2,
      v9,
      v10,
      v11);
  }
  else
  {
    v11 = 0;
    if ( &v11 != (int *)a2 )
    {
      v11 = *(_DWORD *)a2;
      *(_DWORD *)a2 = 0;
    }
    v12 = *(_BYTE *)(a2 + 4);
    CAsyncCallbackWithLambda__lambda_5189517b9e24855b07a2bc4bc36939e5_____lambda_5189517b9e24855b07a2bc4bc36939e5 = (int *)Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_5189517b9e24855b07a2bc4bc36939e5_____lambda_5189517b9e24855b07a2bc4bc36939e5___(&v14, &v11);
    v5 = *CAsyncCallbackWithLambda__lambda_5189517b9e24855b07a2bc4bc36939e5_____lambda_5189517b9e24855b07a2bc4bc36939e5;
    *CAsyncCallbackWithLambda__lambda_5189517b9e24855b07a2bc4bc36939e5_____lambda_5189517b9e24855b07a2bc4bc36939e5 = 0;
    v13 = v5;
    if ( v14 )
    {
      v8 = v14;
      v14 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Release(v8);
    }
    if ( v11 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::Release(v11);
    if ( v5 )
    {
      v6 = (void *)(*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v15 + 12))(
                     *(_DWORD *)(*(_DWORD *)v15 + 12),
                     v15,
                     v5);
      v3 = (int)v6;
      if ( (int)v6 < 0 )
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
          v6,
          v9,
          v10,
          v11);
    }
    else
    {
      v3 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
        (void *)0x8007000E,
        v9,
        v10,
        v11);
    }
    Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(&v15);
  return v3;
}
