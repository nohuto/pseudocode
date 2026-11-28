/*
 * XREFs of CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_baad1ea2f6e8e4917487e7385a527139___ @ 0x103C55EC
 * Callers:
 *     ?OnDesktopVisibilityChanged@CPrivacyUIController@@UAGJPAUIImmersiveMonitor@@H@Z @ 0x103C5E70 (-OnDesktopVisibilityChanged@CPrivacyUIController@@UAGJPAUIImmersiveMonitor@@H@Z.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PAVPenDockListener@Input@Devices@Windows@ABI@@PAVPenUndockedEventArgs@2345@@Foundation@Windows@ABI@@VFtmBase@23@@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101B1D6B (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Impleme.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInvocation@@UIEdgeUiMouseInvocation@@UIEdgeUiTouchInvocation@@UIEdgeUiSecondaryTouchInvocation@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10237C40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRL_ea_10237C40.c)
 *     ?InternalAddRef@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IBEXXZ @ 0x103C0C73 (-InternalAddRef@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IBEXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c122cc283dc203ac349c3b6655223371___ @ 0x103C54AF (Windows--Internal--ComTaskPool--QueueTask__lambda_c122cc283dc203ac349c3b6655223371___.c)
 *     _lambda_baad1ea2f6e8e4917487e7385a527139_::operator() @ 0x103C5A53 (_lambda_baad1ea2f6e8e4917487e7385a527139_--operator().c)
 */

int __thiscall CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_baad1ea2f6e8e4917487e7385a527139___(
        int this,
        volatile signed __int32 **a2)
{
  RTL_SRWLOCK *v3; // esi
  int v4; // edi
  volatile signed __int32 *v6[3]; // [esp+Ch] [ebp-Ch] BYREF

  v3 = TryAcquireSRWLockExclusive((PSRWLOCK)(this + 52)) != 0 ? (RTL_SRWLOCK *)(this + 52) : 0;
  if ( v3 )
  {
    lambda_baad1ea2f6e8e4917487e7385a527139_::operator()(a2);
    v4 = 0;
  }
  else
  {
    if ( this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::PenUndockedEventArgs *>,Microsoft::WRL::FtmBase>>::InternalAddRef((volatile signed __int32 *)this);
    v6[0] = (volatile signed __int32 *)this;
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalAddRef(v6);
    v6[1] = *a2;
    v6[2] = a2[1];
    v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_c122cc283dc203ac349c3b6655223371___(
           *(_DWORD *)(this + 108),
           v6);
    if ( v6[0] )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::Release(v6[0]);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::Release((volatile signed __int32 *)this);
  }
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  return v4;
}
