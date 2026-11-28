/*
 * XREFs of ?CreateInstance@CActionExecutionBrokerCF@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x101A1A20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z @ 0x100AB4CA (-Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionExecutionBroker@Actions@ApplicationModel@Windows@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionExecutionBroker@Actions@ApplicationModel@Windows@@VCImmersiveShellComponentWithGITSite@@@123@ABU_GUID@@PAPAX@Z @ 0x101A0DCA (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionExecution.c)
 *     ??$MakeAndInitialize@VCActionExecutionBroker@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCActionExecutionBroker@@@Z @ 0x101A1087 (--$MakeAndInitialize@VCActionExecutionBroker@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCActionExecu.c)
 *     ?InternalRelease@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IAEKXZ @ 0x101A1CC7 (-InternalRelease@-$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __stdcall CActionExecutionBrokerCF::CreateInstance(
        CActionExecutionBrokerCF *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v4; // esi
  struct IUnknown *v6; // [esp+8h] [ebp-4h] BYREF

  *a4 = 0;
  if ( a2 )
    return -2147221232;
  if ( *((_DWORD *)this + 5) )
    return Microsoft::WRL::AgileRef::InternalResolve((CActionExecutionBrokerCF *)((char *)this + 20), a3, a4);
  v6 = 0;
  Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&v6);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CActionExecutionBroker,CActionExecutionBroker,>(&v6);
  if ( v4 >= 0 )
  {
    v4 = AgileGitPtr::Initialize(
           (CActionExecutionBrokerCF *)((char *)this + 20),
           (enum AgileReferenceOptions)&v6[2],
           &_GUID_515fed51_6f4d_45cb_845f_148f7765e829,
           v6 != 0 ? &v6[2] : 0);
    if ( v4 >= 0 )
      v4 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionExecutionBroker,CImmersiveShellComponentWithGITSite>>(
             (int)&v6[2],
             (int)a3,
             a4);
  }
  Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&v6);
  return v4;
}
