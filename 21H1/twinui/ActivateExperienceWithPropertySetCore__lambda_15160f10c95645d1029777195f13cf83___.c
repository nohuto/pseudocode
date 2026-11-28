/*
 * XREFs of ActivateExperienceWithPropertySetCore__lambda_15160f10c95645d1029777195f13cf83___ @ 0x1025A3D3
 * Callers:
 *     ?ActivateApplicationForExperienceWithPropertySet@@YGJPBG00PAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PAK@Z @ 0x1025A64A (-ActivateApplicationForExperienceWithPropertySet@@YGJPBG00PAUIPropertySet@Collections@Foundation.c)
 *     ?ActivateApplicationForExperienceWithPropertySet@@YGJPBG0PAUIInspectable@@0PAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PAK@Z @ 0x1025A773 (-ActivateApplicationForExperienceWithPropertySet@@YGJPBG0PAUIInspectable@@0PAUIPropertySet@Colle.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIPropertySet@Collections@01@@Z @ 0x100C5516 (--$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YGJPAUHST.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x101C8FCC (--$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCImmersiveWindowFact.c)
 *     _lambda_15160f10c95645d1029777195f13cf83_::operator() @ 0x1025A5D1 (_lambda_15160f10c95645d1029777195f13cf83_--operator().c)
 *     ?CoCreateActivationManagerAndSetProperties@@YGJPAUIBuffer@Streams@Storage@Windows@@PAPAUIApplicationActivationManagerPriv@@@Z @ 0x1025ABA8 (-CoCreateActivationManagerAndSetProperties@@YGJPAUIBuffer@Streams@Storage@Windows@@PAPAUIApplica.c)
 *     ?GetSeralizedPropertysetAndActivateOptions@@YGJPBGPAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PAPAUIBuffer@Streams@Storage@4@PAW4ACTIVATEOPTIONSINTERNAL@@@Z @ 0x1025AC4D (-GetSeralizedPropertysetAndActivateOptions@@YGJPBGPAUIPropertySet@Collections@Foundation@Windows.c)
 */

int __fastcall ActivateExperienceWithPropertySetCore__lambda_15160f10c95645d1029777195f13cf83_(
        int a1,
        int a2,
        int a3,
        int a4)
{
  int v4; // esi
  void *v5; // eax
  int v6; // edi
  void *SeralizedPropertysetAndActivateOptions; // eax
  int *v8; // esi
  void *ActivationManagerAndSetProperties; // eax
  int v10; // eax
  struct Windows::Storage::Streams::IBuffer *v12; // [esp+0h] [ebp-50h]
  unsigned int v13; // [esp+0h] [ebp-50h]
  struct IApplicationActivationManagerPriv **v14; // [esp+4h] [ebp-4Ch]
  const char *v15; // [esp+4h] [ebp-4Ch]
  int v16; // [esp+8h] [ebp-48h]
  int v17; // [esp+14h] [ebp-3Ch] BYREF
  int v18; // [esp+18h] [ebp-38h] BYREF
  int v19; // [esp+1Ch] [ebp-34h] BYREF
  int v20; // [esp+20h] [ebp-30h] BYREF
  int v21; // [esp+24h] [ebp-2Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+28h] [ebp-28h] BYREF
  int v23; // [esp+3Ch] [ebp-14h]
  int v24; // [esp+4Ch] [ebp-4h]
  int retaddr; // [esp+54h] [ebp+4h]

  v20 = a1;
  v21 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v21);
  v24 = 0;
  if ( v21 )
    goto LABEL_4;
  v23 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  LOBYTE(v24) = 1;
  v4 = v23;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  v5 = (void *)Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(&v21, v4, 0);
  v6 = (int)v5;
  LOBYTE(v24) = 0;
  v23 = 0;
  if ( (int)v5 >= 0 )
  {
LABEL_4:
    v18 = 0;
    LOBYTE(v24) = 2;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v18);
    SeralizedPropertysetAndActivateOptions = (void *)GetSeralizedPropertysetAndActivateOptions(v20, v21, a3, &v18, &v17);
    v6 = (int)SeralizedPropertysetAndActivateOptions;
    if ( (int)SeralizedPropertysetAndActivateOptions >= 0 )
    {
      Microsoft::WRL::Details::Make<CImmersiveWindowFactory,>(&v20);
      LOBYTE(v24) = 3;
      v8 = (int *)v20;
      if ( v20 )
      {
        v19 = 0;
        *(_BYTE *)(v20 + 53) = a3 & 1;
        LOBYTE(v24) = 4;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
        ActivationManagerAndSetProperties = (void *)CoCreateActivationManagerAndSetProperties(v12, v14);
        v6 = (int)ActivationManagerAndSetProperties;
        if ( (int)ActivationManagerAndSetProperties >= 0 )
        {
          v6 = lambda_15160f10c95645d1029777195f13cf83_::operator()(v19, v8, v17);
          if ( v6 >= 0 )
            v6 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            168,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
            ActivationManagerAndSetProperties,
            v13,
            v15,
            v16);
          v8 = (int *)v20;
        }
        LOBYTE(v24) = 3;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
      }
      else
      {
        v6 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          164,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
          (void *)0x8007000E,
          (unsigned int)v12,
          (const char *)v14,
          v16);
        v8 = (int *)v20;
      }
      LOBYTE(v24) = 2;
      if ( v8 )
      {
        v10 = *v8;
        v20 = 0;
        (*(void (__thiscall **)(_DWORD, int *))(v10 + 8))(*(_DWORD *)(v10 + 8), v8);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        161,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        SeralizedPropertysetAndActivateOptions,
        (unsigned int)v12,
        (const char *)v14,
        v16);
    }
    LOBYTE(v24) = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v18);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      155,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      v5,
      (unsigned int)v12,
      (const char *)v14,
      v16);
  }
  v24 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  return v6;
}
