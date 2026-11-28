/*
 * XREFs of ?s_CameraStreamStateChangeCallback@CPrivacyUIController@@CGJU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@PAXPBXK@Z @ 0x103C7020
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PAVPenDockListener@Input@Devices@Windows@ABI@@PAVPenUndockedEventArgs@2345@@Foundation@Windows@ABI@@VFtmBase@23@@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101B1D6B (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Impleme.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInvocation@@UIEdgeUiMouseInvocation@@UIEdgeUiTouchInvocation@@UIEdgeUiSecondaryTouchInvocation@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10237C40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRL_ea_10237C40.c)
 *     ?InternalAddRef@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IBEXXZ @ 0x103C0C73 (-InternalAddRef@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IBEXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d3524814ae0668ade5e82b2c6dc87eb4___ @ 0x103C5517 (Windows--Internal--ComTaskPool--QueueTask__lambda_d3524814ae0668ade5e82b2c6dc87eb4___.c)
 */

NTSTATUS __userpurge CPrivacyUIController::s_CameraStreamStateChangeCallback@<eax>(
        int a1@<ebx>,
        unsigned int a2@<edi>,
        WNF_STATE_NAME a3,
        WNF_CHANGE_STAMP a4,
        PWNF_TYPE_ID a5,
        volatile signed __int32 *a6,
        const void *a7,
        volatile signed __int32 *a8)
{
  volatile signed __int32 *v8; // ebx
  int v9; // edi
  int v11; // [esp-10h] [ebp-24h]
  size_t v12; // [esp-Ch] [ebp-20h]
  void **v13; // [esp+0h] [ebp-14h]
  volatile signed __int32 *v14[3]; // [esp+4h] [ebp-10h] BYREF
  void *pv; // [esp+10h] [ebp-4h] BYREF

  if ( a6 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::PenUndockedEventArgs *>,Microsoft::WRL::FtmBase>>::InternalAddRef(a6);
  if ( CTCoAllocPolicy::Alloc(1, (void *)a8, &pv, a2, v13) >= 0 )
  {
    HIDWORD(v12) = a1;
    v8 = (volatile signed __int32 *)pv;
    LODWORD(v12) = a8;
    memcpy(pv, a7, v12);
    v14[0] = a6;
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalAddRef(v14);
    v14[1] = v8;
    v11 = *((_DWORD *)a6 + 27);
    v14[2] = a8;
    v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_d3524814ae0668ade5e82b2c6dc87eb4___(v11, v14);
    if ( v14[0] )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::Release(v14[0]);
    if ( v9 < 0 )
      CoTaskMemFree((LPVOID)v8);
  }
  if ( a6 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::Release(a6);
  return 0;
}
