/*
 * XREFs of ??R_lambda_ecf7d4bb2dbd04c1d61e7d5e576b0649_@@QBEXXZ @ 0x101A5AF1
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_ecf7d4bb2dbd04c1d61e7d5e576b0649_@@@ComTaskPool@Internal@Windows@@UAGXXZ @ 0x101A6E60 (-Run@-$CTaskWrapper@V_lambda_ecf7d4bb2dbd04c1d61e7d5e576b0649_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YGJPAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAVAgileRef@01@@Z @ 0x100A67E5 (--$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YGJPAUIActi.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ @ 0x100A681B (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ.c)
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@PAUIUriRuntimeClass@Foundation@Windows@@@Details@WRL@Microsoft@@YGJPAPAVCProtocolActivatedEventArgs@@$$QAPAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x101A5156 (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@PAUIUriRuntimeClass@Foundation@Windows@@@D.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIProtocolActivatedEventArgs@Activation@ApplicationModel@Windows@@UIProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData@567@U?$CloakedIid@UIServiceProvider@@@23@U?$CloakedIid@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@Windows@@@23@VCWRLObjectWithGITSite@@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101A6DF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIProt_ea_101A6DF0.c)
 */

CProtocolActivatedEventArgs *__thiscall _lambda_ecf7d4bb2dbd04c1d61e7d5e576b0649_::operator()(int this)
{
  IUnknown *v2; // esi
  int *v3; // eax
  CProtocolActivatedEventArgs *result; // eax
  int *v5; // [esp+4h] [ebp-8h] BYREF
  CProtocolActivatedEventArgs *v6; // [esp+8h] [ebp-4h] BYREF

  v6 = 0;
  **(_DWORD **)(this + 8) = Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,CProtocolActivatedEventArgs,Windows::Foundation::IUriRuntimeClass *>(
                              &v6,
                              **(struct Windows::Foundation::IUriRuntimeClass ****)this);
  if ( **(int **)(this + 8) >= 0 )
  {
    v2 = v6 != 0 ? (IUnknown *)((unsigned int)v6 + 64) : 0;
    v5 = *(int **)(this + 4);
    v3 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v5);
    **(_DWORD **)(this + 8) = Microsoft::WRL::AsAgile<Windows::ApplicationModel::Activation::IActivatedEventArgs>(
                                v2,
                                (IAgileReference **)v3);
  }
  result = v6;
  if ( v6 )
  {
    v6 = 0;
    return (CProtocolActivatedEventArgs *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>,CWRLObjectWithGITSite,CActivatedEventArgsWithViewIdBase>::Release(result);
  }
  return result;
}
