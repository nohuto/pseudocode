/*
 * XREFs of ?SendFontFilePath@CInputDialExperienceManager@@AAEJPBG@Z @ 0x10290E86
 * Callers:
 *     ?AddCustomMenuItemWithGlyph@CInputDialExperienceManager@@UAGJ_KIIPAUHSTRING__@@111I@Z @ 0x1028DE80 (-AddCustomMenuItemWithGlyph@CInputDialExperienceManager@@UAGJ_KIIPAUHSTRING__@@111I@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIPropertySet@Collections@01@@Z @ 0x100C5516 (--$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YGJPAUHST.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$SetValue@PAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJ0PAPAUIInspectable@@@Z0@Z @ 0x1024E7F4 (--$SetValue@PAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPAUHSTRING__@@11PAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1025B3FF (-RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 */

void *__thiscall CInputDialExperienceManager::SendFontFilePath(
        CInputDialExperienceManager *this,
        const unsigned __int16 *a2)
{
  int v3; // esi
  void *v4; // eax
  void *v5; // esi
  int v6; // eax
  int v7; // ecx
  int v8; // edx
  int v9; // eax
  const unsigned __int16 *v11; // [esp+0h] [ebp-8Ch]
  const unsigned __int16 *v12; // [esp+0h] [ebp-8Ch]
  const unsigned __int16 *v13; // [esp+0h] [ebp-8Ch]
  HSTRING v14; // [esp+0h] [ebp-8Ch]
  unsigned __int16 **v15; // [esp+4h] [ebp-88h]
  unsigned __int16 **v16; // [esp+4h] [ebp-88h]
  unsigned __int16 **v17; // [esp+4h] [ebp-88h]
  struct Windows::Foundation::Collections::IPropertySet *v18; // [esp+4h] [ebp-88h]
  struct Windows::Foundation::Collections::IPropertySet *v19; // [esp+8h] [ebp-84h]
  HSTRING v20; // [esp+10h] [ebp-7Ch] BYREF
  const unsigned __int16 *v21; // [esp+14h] [ebp-78h] BYREF
  HSTRING v22; // [esp+18h] [ebp-74h] BYREF
  HSTRING_HEADER v23; // [esp+1Ch] [ebp-70h] BYREF
  HSTRING_HEADER v24; // [esp+34h] [ebp-58h] BYREF
  HSTRING_HEADER v25; // [esp+4Ch] [ebp-40h] BYREF
  int v26; // [esp+60h] [ebp-2Ch]
  HSTRING_HEADER hstringHeader; // [esp+64h] [ebp-28h] BYREF
  int v28; // [esp+78h] [ebp-14h]
  int v29; // [esp+88h] [ebp-4h]
  int retaddr; // [esp+90h] [ebp+4h]

  v21 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    69,
    "SendFontFilePath: fontFilePath=%ws",
    a2);
  v22 = 0;
  v29 = 0;
  v28 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  v3 = v28;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
  v4 = (void *)Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(&v22, v3, 0);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    v20 = v22;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v20);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, (PCWSTR *)&v21, v21, v11, v15);
    v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, (PCWSTR *)off_10024DFC, v21, v12, v16);
    LOBYTE(v29) = 3;
    v5 = (void *)Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
                   (Windows::Internal::ShellHelpers::PropertySetHelper *)&v20,
                   *(HSTRING *)(v6 + 20),
                   v7,
                   v26);
    LOBYTE(v29) = 2;
    if ( (int)v5 >= 0 )
    {
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, (PCWSTR *)off_10024E40, v21, v13, v17);
      LOBYTE(v29) = 4;
      v5 = (void *)ExperienceManagerUtils::RaiseReactivatedEvent(
                     *((_DWORD *)this + 40),
                     *((_DWORD *)this + 19),
                     *((ExperienceManagerUtils **)this + 17),
                     *((HSTRING *)this + 18),
                     *(HSTRING *)(v9 + 20),
                     v22,
                     0,
                     v14,
                     v18,
                     v19);
      if ( (int)v5 >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v8 = 1104;
    }
    else
    {
      v8 = 1101;
    }
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v5,
      (unsigned int)v13,
      (const char *)v17,
      (int)v19);
LABEL_9:
    v26 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    1096,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v4,
    (unsigned int)v11,
    (const char *)v15,
    (int)v19);
LABEL_10:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
  return v5;
}
