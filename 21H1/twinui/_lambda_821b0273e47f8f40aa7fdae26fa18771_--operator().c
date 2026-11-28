/*
 * XREFs of _lambda_821b0273e47f8f40aa7fdae26fa18771_::operator() @ 0x101407A5
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_821b0273e47f8f40aa7fdae26fa18771___::Run @ 0x10140C40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_821b0273e47f8f40aa7fdae26fa18771___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??0CRPCTimeout@@QAE@K@Z @ 0x100D76D0 (--0CRPCTimeout@@QAE@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QAEXXZ @ 0x100D7C6C (-Disarm@CBaseRPCTimeout@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1010A095 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B691 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10217B10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRadialController.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x1029365E (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRadialControlle.c)
 *     ??$DoInvoke@V_lambda_3ee39667cc5c8c9f3cd546b90600e1f3_@@@?$EventSource@U?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_3ee39667cc5c8c9f3cd546b90600e1f3_@@@Z @ 0x1029429A (--$DoInvoke@V_lambda_3ee39667cc5c8c9f3cd546b90600e1f3_@@@-$EventSource@U-$IEventHandler@PAUIInsp.c)
 *     ??$Make@VRadialControllerMenuItemInvokedArgs@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VRadialControllerMenuItemInvokedArgs@@@12@XZ @ 0x102944FE (--$Make@VRadialControllerMenuItemInvokedArgs@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VRadialCo.c)
 *     ??1InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QAE@XZ @ 0x10298CD7 (--1InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QAE@XZ.c)
 *     ?StartActivity@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QAEXPBG@Z @ 0x1029C412 (-StartActivity@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QAEXPBG@Z.c)
 */

int __thiscall lambda_821b0273e47f8f40aa7fdae26fa18771_::operator()(_DWORD *this)
{
  int v2; // edi
  int v3; // esi
  void *v4; // eax
  void *v5; // eax
  int v6; // ecx
  const unsigned __int16 *v8; // [esp-4h] [ebp-100h]
  unsigned int v9; // [esp+0h] [ebp-FCh]
  const char *v10; // [esp+4h] [ebp-F8h]
  int v11; // [esp+8h] [ebp-F4h]
  DWORD Parameter[4]; // [esp+10h] [ebp-ECh] BYREF
  CHostExperienceManager *v13; // [esp+20h] [ebp-DCh] BYREF
  int v14; // [esp+24h] [ebp-D8h] BYREF
  CHostExperienceManager *v15; // [esp+28h] [ebp-D4h] BYREF
  int v16; // [esp+2Ch] [ebp-D0h] BYREF
  _DWORD v17[50]; // [esp+30h] [ebp-CCh] BYREF
  int v18; // [esp+F8h] [ebp-4h]
  int retaddr; // [esp+100h] [ebp+4h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (int)"InvokeCustomInputDialMenuItem",
    (int)this);
  v8 = (const unsigned __int16 *)this[2];
  v17[0] = &InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::`vftable';
  InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::StartActivity(
    (InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem *)v17,
    v8);
  v18 = 0;
  Microsoft::WRL::Details::Make<RadialControllerMenuItemInvokedArgs,>(&v16);
  LOBYTE(v18) = 1;
  v2 = v16;
  if ( v16 )
  {
    *(_DWORD *)(v16 + 32) = this[1];
    v15 = 0;
    LOBYTE(v18) = 2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v15);
    v4 = (void *)Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::FtmBase>>(
                   v2,
                   &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                   &v15);
    v3 = (int)v4;
    if ( (int)v4 >= 0 )
    {
      CRPCTimeout::CRPCTimeout(Parameter, 0x3E8u);
      LOBYTE(v18) = 3;
      v14 = 0;
      v13 = v15;
      v5 = (void *)Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::DoInvoke<_lambda_3ee39667cc5c8c9f3cd546b90600e1f3_>(
                     &v14,
                     &v13);
      v3 = (int)v5;
      if ( (int)v5 >= 0 )
      {
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (int)v17,
          v6);
        v3 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          80,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          v5,
          v9,
          v10,
          v11);
        v2 = v16;
      }
      LOBYTE(v18) = 2;
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        80,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v4,
        v9,
        v10,
        v11);
      v2 = v16;
    }
    LOBYTE(v18) = 1;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v15);
  }
  else
  {
    v3 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      80,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (void *)0x8007000E,
      v9,
      v10,
      v11);
    v2 = v16;
  }
  LOBYTE(v18) = 0;
  if ( v2 )
  {
    v16 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::FtmBase>::Release(v2);
  }
  v18 = -1;
  InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::~InvokeCustomInputDialMenuItem((InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem *)v17);
  return v3;
}
