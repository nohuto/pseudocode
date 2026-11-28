/*
 * XREFs of ?Execute@CActionExecutionBroker@@UAGJPAUIActionArgs@Actions@ApplicationModel@Windows@@@Z @ 0x101A1AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@IAEKXZ @ 0x10119EC1 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandi.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f18fb85c9b323f5bf227b19500c57f16___ @ 0x101A12A2 (Windows--Internal--ComTaskPool--QueueTask__lambda_f18fb85c9b323f5bf227b19500c57f16___.c)
 *     ?InternalRelease@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IAEKXZ @ 0x101A1CC7 (-InternalRelease@-$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __stdcall CActionExecutionBroker::Execute(
        CActionExecutionBroker *this,
        struct Windows::ApplicationModel::Actions::IActionArgs *a2)
{
  int v2; // ebx
  int v3; // ecx
  struct Windows::ApplicationModel::Actions::IActionArgs *v4; // eax
  int v5; // ecx
  char *v7; // [esp+8h] [ebp-Ch] BYREF
  struct Windows::ApplicationModel::Actions::IActionArgs *v8; // [esp+Ch] [ebp-8h] BYREF
  struct Windows::ApplicationModel::Actions::IActionArgs *v9; // [esp+10h] [ebp-4h] BYREF

  if ( !a2 )
    return -2147467261;
  v9 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v9);
  v9 = (CActionExecutionBroker *)((char *)this - 8);
  if ( this != (CActionExecutionBroker *)8 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification>::InternalAddRef((volatile signed __int32 *)this);
  v7 = (char *)this - 8;
  if ( this != (CActionExecutionBroker *)8 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification>::InternalAddRef((volatile signed __int32 *)this);
  v8 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v8);
  v2 = Windows::Internal::ComTaskPool::QueueTask__lambda_f18fb85c9b323f5bf227b19500c57f16___(v3, &v7);
  v4 = v8;
  if ( v8 )
  {
    v5 = *(_DWORD *)v8;
    v8 = 0;
    (*(void (__thiscall **)(_DWORD, struct Windows::ApplicationModel::Actions::IActionArgs *))(v5 + 8))(
      *(_DWORD *)(v5 + 8),
      v4);
  }
  Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&v7);
  Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&v9);
  (*(void (__thiscall **)(_DWORD, struct Windows::ApplicationModel::Actions::IActionArgs *))(*(_DWORD *)a2 + 8))(
    *(_DWORD *)(*(_DWORD *)a2 + 8),
    a2);
  return v2;
}
