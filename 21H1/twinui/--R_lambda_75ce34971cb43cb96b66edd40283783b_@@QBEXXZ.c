/*
 * XREFs of ??R_lambda_75ce34971cb43cb96b66edd40283783b_@@QBEXXZ @ 0x101C9491
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_75ce34971cb43cb96b66edd40283783b_@@@ComTaskPool@Internal@Windows@@UAGXXZ @ 0x101C9E50 (-Run@-$CTaskWrapper@V_lambda_75ce34971cb43cb96b66edd40283783b_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YGJPAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAVAgileRef@01@@Z @ 0x100A67E5 (--$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YGJPAUIActi.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ @ 0x100A681B (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ.c)
 *     ??$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AAPBGAAPBG@Details@WRL@Microsoft@@YGJPAPAVCDeviceActivatedEventArgs@@AAPBG1@Z @ 0x101C90D1 (--$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AAPBGAAPBG@Details@WRL@Microsoft@@YGJPAPAVCD.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithViewIdBase@@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101C9D80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActi_ea_101C9D80.c)
 */

IUnknown *__thiscall _lambda_75ce34971cb43cb96b66edd40283783b_::operator()(int this)
{
  IUnknown *v2; // esi
  int *v3; // eax
  IUnknown *result; // eax
  int *v5; // [esp+4h] [ebp-8h] BYREF
  IUnknown *pUnk; // [esp+8h] [ebp-4h] BYREF

  pUnk = 0;
  **(_DWORD **)(this + 8) = Microsoft::WRL::Details::MakeAndInitialize<CDeviceActivatedEventArgs,CDeviceActivatedEventArgs,unsigned short const * &,unsigned short const * &>(
                              (CDeviceActivatedEventArgs **)&pUnk,
                              **(const unsigned __int16 ****)this,
                              *(const unsigned __int16 ***)(*(_DWORD *)this + 4));
  if ( **(int **)(this + 8) >= 0 )
  {
    v2 = pUnk;
    v5 = *(int **)(this + 4);
    v3 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v5);
    **(_DWORD **)(this + 8) = Microsoft::WRL::AsAgile<Windows::ApplicationModel::Activation::IActivatedEventArgs>(
                                v2,
                                (IAgileReference **)v3);
  }
  result = pUnk;
  if ( pUnk )
  {
    pUnk = 0;
    return (IUnknown *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsWithViewIdBase,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs>::Release(result);
  }
  return result;
}
