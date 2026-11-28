/*
 * XREFs of ?RuntimeClassInitialize@EnterpriseChromeServiceProvider@@QAEJXZ @ 0x100EA598
 * Callers:
 *     ??$MakeAndInitialize@VEnterpriseChromeServiceProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x100E97D8 (--$MakeAndInitialize@VEnterpriseChromeServiceProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$CloakedIid@UIAgileObject@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AD1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$CloakedIid@UIA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCreationThreadDispatcher@@@Z @ 0x100EB904 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCreationTh.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QAEJXZ @ 0x10104A43 (-InitApartmentId@CObjectWithThreadUseDetection@@QAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__usercall EnterpriseChromeServiceProvider::RuntimeClassInitialize@<eax>(
        EnterpriseChromeServiceProvider *this@<ecx>,
        unsigned int a2@<edi>)
{
  void *inited; // eax
  void *v4; // esi
  void *v5; // eax
  void *v6; // esi
  void *v7; // eax
  int v9; // [esp-8h] [ebp-2Ch]
  const char *v10; // [esp+0h] [ebp-24h]
  const char *v11; // [esp+4h] [ebp-20h]
  GUID v12; // [esp+8h] [ebp-1Ch] BYREF
  int v13; // [esp+18h] [ebp-Ch]
  int v14; // [esp+1Ch] [ebp-8h]
  int retaddr; // [esp+28h] [ebp+4h]

  inited = (void *)CObjectWithThreadUseDetection::InitApartmentId((EnterpriseChromeServiceProvider *)((char *)this + 56));
  v4 = inited;
  if ( (int)inited < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      62,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      inited,
      (unsigned int)v10,
      v11,
      v12.Data1);
    return v4;
  }
  else
  {
    v12 = _GUID_b41c09aa_0e12_4da0_829e_0ba17fca01ba;
    v13 = 0;
    v14 = 0;
    v5 = (void *)CImmersiveShellComponent::RegisterServiceInformation(
                   (EnterpriseChromeServiceProvider *)((char *)this + 12),
                   (const struct CImmersiveShellComponent::ISC_SERVICE *)&v12,
                   1u);
    v6 = v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        65,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
        v5,
        a2,
        v10,
        (int)v11);
    }
    else
    {
      if ( *((_DWORD *)this + 25) )
      {
        v9 = *((_DWORD *)this + 25);
        *((_DWORD *)this + 25) = 0;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::CloakedIid<IAgileObject>,Microsoft::WRL::FtmBase>::Release(v9);
      }
      v7 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>((char *)this + 100);
      v6 = v7;
      if ( (int)v7 >= 0 )
        return 0;
      wil::details::in1diag3::Return_Hr(
        69,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
        v7,
        a2,
        v10,
        (int)v11);
    }
    return v6;
  }
}
