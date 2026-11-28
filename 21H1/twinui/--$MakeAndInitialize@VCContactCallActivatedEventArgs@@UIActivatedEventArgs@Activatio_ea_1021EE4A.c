/*
 * XREFs of ??$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PBGPBGPAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@012@$$QAPBG1$$QAPAUIContact2@Contacts@ApplicationModel@Windows@@@Z @ 0x1021EE4A
 * Callers:
 *     ?ExecuteAction@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJ_K0W4ActivationSource@2345@PAUHSTRING__@@@Z @ 0x10220DA0 (-ExecuteAction@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJ_K0W4Activa.c)
 *     ?_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEJ_KW4ActivationSource@2345@PAUHSTRING__@@PAUHWND__@@@Z @ 0x10222B06 (-_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Win.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@IAEKXZ @ 0x100A6346 (-InternalRelease@-$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PBGPBGPAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YGJPAPAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QAPBG1$$QAPAUIContact2@Contacts@56@@Z @ 0x1021EDB4 (--$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activation@Applicatio.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CContactCallActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,unsigned short const *,unsigned short const *,Windows::ApplicationModel::Contacts::IContact2 *>(
        const unsigned __int16 **a1,
        const unsigned __int16 **a2,
        CLaunchActivatedEventArgs **a3,
        struct IUnknown **a4)
{
  Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs>::InternalRelease(a3);
  return Microsoft::WRL::Details::MakeAndInitialize<CContactCallActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,unsigned short const *,unsigned short const *,Windows::ApplicationModel::Contacts::IContact2 *>(
           a3,
           a1,
           a2,
           a4);
}
