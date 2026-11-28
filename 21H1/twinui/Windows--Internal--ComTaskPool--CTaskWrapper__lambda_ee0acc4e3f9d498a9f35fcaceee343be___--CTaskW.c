/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee0acc4e3f9d498a9f35fcaceee343be___::CTaskWrapper__lambda_ee0acc4e3f9d498a9f35fcaceee343be_____lambda_ee0acc4e3f9d498a9f35fcaceee343be___ @ 0x10135B28
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee0acc4e3f9d498a9f35fcaceee343be_____lambda_ee0acc4e3f9d498a9f35fcaceee343be___ @ 0x10135B78 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ee0acc4e3f9d4.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV01@_N@Z @ 0x10248483 (--0-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_T.c)
 */

int __thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee0acc4e3f9d498a9f35fcaceee343be___::CTaskWrapper__lambda_ee0acc4e3f9d498a9f35fcaceee343be_____lambda_ee0acc4e3f9d498a9f35fcaceee343be___(
        int this,
        int a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_DWORD *)this);
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)(this + 12),
    a2,
    *(_DWORD *)(a2 + 16) != 0);
  *(_DWORD *)(this + 12) = &CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::`vftable';
  qmemcpy((void *)(this + 200), (const void *)(a2 + 188), 0x400u);
  *(_DWORD *)this = &off_1000D008;
  return this;
}
