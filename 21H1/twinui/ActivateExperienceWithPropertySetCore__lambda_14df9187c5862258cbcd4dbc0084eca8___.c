/*
 * XREFs of ActivateExperienceWithPropertySetCore__lambda_14df9187c5862258cbcd4dbc0084eca8___ @ 0x1013C56C
 * Callers:
 *     ?ActivateApplicationForExperienceWithPropertySetAndWindowFactory@@YGJPBG0PAUIInspectable@@0PAUIPropertySet@Collections@Foundation@Windows@@1W4ActivateApplicationForExperienceOptions@@PAKPA_KPAPAU1@@Z @ 0x1025A7A3 (-ActivateApplicationForExperienceWithPropertySetAndWindowFactory@@YGJPBG0PAUIInspectable@@0PAUIP.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _lambda_14df9187c5862258cbcd4dbc0084eca8_::operator() @ 0x1013C6F4 (_lambda_14df9187c5862258cbcd4dbc0084eca8_--operator().c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YGJPAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1019CCC7 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ??$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x101C8FCC (--$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCImmersiveWindowFact.c)
 *     ?CoCreateActivationManagerAndSetProperties@@YGJPAUIBuffer@Streams@Storage@Windows@@PAPAUIApplicationActivationManagerPriv@@@Z @ 0x1025ABA8 (-CoCreateActivationManagerAndSetProperties@@YGJPAUIBuffer@Streams@Storage@Windows@@PAPAUIApplica.c)
 *     ?GetSeralizedPropertysetAndActivateOptions@@YGJPBGPAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PAPAUIBuffer@Streams@Storage@4@PAW4ACTIVATEOPTIONSINTERNAL@@@Z @ 0x1025AC4D (-GetSeralizedPropertysetAndActivateOptions@@YGJPBGPAUIPropertySet@Collections@Foundation@Windows.c)
 */

int __fastcall ActivateExperienceWithPropertySetCore__lambda_14df9187c5862258cbcd4dbc0084eca8_(
        int a1,
        int a2,
        int a3,
        int a4)
{
  void *v4; // eax
  int v5; // edi
  void *SeralizedPropertysetAndActivateOptions; // eax
  int *v7; // esi
  void *ActivationManagerAndSetProperties; // eax
  int v9; // eax
  struct Windows::Storage::Streams::IBuffer *v11; // [esp+0h] [ebp-50h]
  unsigned int v12; // [esp+0h] [ebp-50h]
  struct IApplicationActivationManagerPriv **v13; // [esp+4h] [ebp-4Ch]
  const char *v14; // [esp+4h] [ebp-4Ch]
  int v15; // [esp+8h] [ebp-48h]
  int v16; // [esp+14h] [ebp-3Ch] BYREF
  int v17; // [esp+18h] [ebp-38h] BYREF
  int v18; // [esp+1Ch] [ebp-34h] BYREF
  int v19; // [esp+20h] [ebp-30h] BYREF
  int v20; // [esp+24h] [ebp-2Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+28h] [ebp-28h] BYREF
  int v22; // [esp+3Ch] [ebp-14h]
  int v23; // [esp+4Ch] [ebp-4h]
  int retaddr; // [esp+54h] [ebp+4h]

  v20 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v20);
  v23 = 0;
  if ( v20
    || (v22 = 0,
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Foundation.Collections.ValueSet",
          0x28u,
          0x27u),
        LOBYTE(v23) = 1,
        v4 = (void *)Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(&v20),
        v5 = (int)v4,
        LOBYTE(v23) = 0,
        v22 = 0,
        (int)v4 >= 0) )
  {
    v17 = 0;
    LOBYTE(v23) = 2;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v17);
    SeralizedPropertysetAndActivateOptions = (void *)GetSeralizedPropertysetAndActivateOptions(
                                                       L"Windows.Internal.ShellExperience.HostedFramework",
                                                       v20,
                                                       a3,
                                                       &v17,
                                                       &v16);
    v5 = (int)SeralizedPropertysetAndActivateOptions;
    if ( (int)SeralizedPropertysetAndActivateOptions >= 0 )
    {
      Microsoft::WRL::Details::Make<CImmersiveWindowFactory,>(&v18);
      LOBYTE(v23) = 3;
      v7 = (int *)v18;
      if ( v18 )
      {
        v19 = 0;
        *(_BYTE *)(v18 + 53) = a3 & 1;
        LOBYTE(v23) = 4;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
        ActivationManagerAndSetProperties = (void *)CoCreateActivationManagerAndSetProperties(v11, v13);
        v5 = (int)ActivationManagerAndSetProperties;
        if ( (int)ActivationManagerAndSetProperties >= 0 )
        {
          v5 = lambda_14df9187c5862258cbcd4dbc0084eca8_::operator()(v19, v7, v16);
          if ( v5 >= 0 )
            v5 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            168,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
            ActivationManagerAndSetProperties,
            v12,
            v14,
            v15);
          v7 = (int *)v18;
        }
        LOBYTE(v23) = 3;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
      }
      else
      {
        v5 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          164,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
          (void *)0x8007000E,
          (unsigned int)v11,
          (const char *)v13,
          v15);
        v7 = (int *)v18;
      }
      LOBYTE(v23) = 2;
      if ( v7 )
      {
        v9 = *v7;
        v18 = 0;
        (*(void (__thiscall **)(_DWORD, int *))(v9 + 8))(*(_DWORD *)(v9 + 8), v7);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        161,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        SeralizedPropertysetAndActivateOptions,
        (unsigned int)v11,
        (const char *)v13,
        v15);
    }
    LOBYTE(v23) = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v17);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      155,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      v4,
      (unsigned int)v11,
      (const char *)v13,
      v15);
  }
  v23 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
  return v5;
}
