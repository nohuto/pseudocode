/*
 * XREFs of ??R_lambda_c911971fb95771a77e8675ebbc86f943_@@QBEXXZ @ 0x100A6054
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_c911971fb95771a77e8675ebbc86f943_@@@ComTaskPool@Internal@Windows@@UAGXXZ @ 0x100A6040 (-Run@-$CTaskWrapper@V_lambda_c911971fb95771a77e8675ebbc86f943_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PAUHSTRING__@@PAU2@@Details@WRL@Microsoft@@YGJPAPAVCLaunchActivatedEventArgs@@$$QAPAUHSTRING__@@1@Z @ 0x100A60BE (--$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PAUHSTRING__@@PAU2@@Details@WRL@Microsoft@@Y.c)
 *     ?InternalRelease@?$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@IAEKXZ @ 0x100A6346 (-InternalRelease@-$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YGJPAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAVAgileRef@01@@Z @ 0x100A67E5 (--$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YGJPAUIActi.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ @ 0x100A681B (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall _lambda_c911971fb95771a77e8675ebbc86f943_::operator()(_DWORD **this)
{
  int v2; // esi
  IUnknown *v3; // esi
  IAgileReference **v4; // eax
  _DWORD *v6; // [esp+10h] [ebp-14h] BYREF
  IUnknown *pUnk[4]; // [esp+14h] [ebp-10h] BYREF

  pUnk[0] = 0;
  pUnk[3] = 0;
  v2 = (*this)[1];
  Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs>::InternalRelease(pUnk);
  *this[2] = Microsoft::WRL::Details::MakeAndInitialize<CLaunchActivatedEventArgs,CLaunchActivatedEventArgs,HSTRING__ *,HSTRING__ *>(v2);
  if ( (int)*this[2] >= 0 )
  {
    v3 = pUnk[0];
    v6 = this[1];
    v4 = (IAgileReference **)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v6);
    *this[2] = Microsoft::WRL::AsAgile<Windows::ApplicationModel::Activation::IActivatedEventArgs>(v3, v4);
  }
  return Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs>::InternalRelease(pUnk);
}
