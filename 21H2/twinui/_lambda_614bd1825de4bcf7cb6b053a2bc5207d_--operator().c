/*
 * XREFs of _lambda_614bd1825de4bcf7cb6b053a2bc5207d_::operator() @ 0x1800C7B60
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_614bd1825de4bcf7cb6b053a2bc5207d___::Run @ 0x1800C8830 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_614bd1825de4bcf7cb6b053a2bc5207d___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003D37C (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18007FCE8 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800AF8A0 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800AFC94 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800BA8F1 (memset_0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIContactCardExperience@PlatformExtensions@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801D04A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIContactCardExper.c)
 *     ??$As@UIInspectable@@@?$ComPtr@VRadialControllerMenuItemInvokedArgs@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x18026DB58 (--$As@UIInspectable@@@-$ComPtr@VRadialControllerMenuItemInvokedArgs@@@WRL@Microsoft@@QEBAJV-$Com.c)
 *     ??$InvokeAll@$$TPEAUIInspectable@@@?$EventSource@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJ$$TPEAUIInspectable@@@Z @ 0x18026E98C (--$InvokeAll@$$TPEAUIInspectable@@@-$EventSource@U-$IEventHandler@PEAUIInspectable@@@Foundation@.c)
 *     ??0RadialControllerMenuItemInvokedArgs@@QEAA@XZ @ 0x180274244 (--0RadialControllerMenuItemInvokedArgs@@QEAA@XZ.c)
 *     ??1InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180275018 (--1InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAAXPEBG@Z @ 0x18027A750 (-StartActivity@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_614bd1825de4bcf7cb6b053a2bc5207d_::operator()(__int64 a1)
{
  const unsigned __int16 *v2; // rbx
  RadialControllerMenuItemInvokedArgs *v3; // rbx
  RadialControllerMenuItemInvokedArgs *v4; // rax
  RadialControllerMenuItemInvokedArgs *v5; // rdi
  RadialControllerMenuItemInvokedArgs *v6; // rsi
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  int v10; // eax
  unsigned int v11; // edx
  __int64 v13; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v14[2]; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD Parameter[3]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v16[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v14[1] = -2LL;
  v2 = (const unsigned __int16 *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 40) >= 8uLL )
    v2 = *(const unsigned __int16 **)v2;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"InvokeCustomInputDialMenuItem");
  v16[0] = &InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::`vftable';
  InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::StartActivity(
    (InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem *)v16,
    v2);
  v3 = 0LL;
  v14[0] = 0LL;
  v4 = (RadialControllerMenuItemInvokedArgs *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  v6 = 0LL;
  if ( v4 )
  {
    memset_0(v4, 0, 0x48uLL);
    v3 = RadialControllerMenuItemInvokedArgs::RadialControllerMenuItemInvokedArgs(v5);
    v14[0] = v3;
    v6 = v3;
  }
  if ( v6 )
  {
    *((_DWORD *)v3 + 16) = *(_DWORD *)(a1 + 8);
    v13 = 0LL;
    v8 = Microsoft::WRL::ComPtr<RadialControllerMenuItemInvokedArgs>::As<IInspectable>(v14, &v13);
    v7 = v8;
    if ( v8 >= 0 )
    {
      CRPCTimeout::CRPCTimeout(Parameter, 0x3E8u);
      v10 = Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<std::nullptr_t,IInspectable *>(
              *(_QWORD *)a1 + 32LL,
              v9,
              v13);
      v7 = v10;
      if ( v10 >= 0 )
      {
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64)v16,
          v11);
        v7 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x52,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)v10);
      }
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
  }
  else
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)0x8007000ELL);
  }
  if ( v6 )
  {
    v14[0] = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::PlatformExtensions::IContactCardExperience,Microsoft::WRL::FtmBase>::Release(v6);
  }
  InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::~InvokeCustomInputDialMenuItem((InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem *)v16);
  return v7;
}
