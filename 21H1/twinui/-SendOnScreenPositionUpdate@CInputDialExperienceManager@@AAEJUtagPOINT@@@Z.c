/*
 * XREFs of ?SendOnScreenPositionUpdate@CInputDialExperienceManager@@AAEJUtagPOINT@@@Z @ 0x1029144C
 * Callers:
 *     ?OnInputDialOnScreenContactMove@CInputDialExperienceManager@@UAGJUtagPOINT@@@Z @ 0x1028FC40 (-OnInputDialOnScreenContactMove@CInputDialExperienceManager@@UAGJUtagPOINT@@@Z.c)
 *     ?SendLastKnownOnScreenInfo@CInputDialExperienceManager@@UAEJXZ @ 0x10290FD0 (-SendLastKnownOnScreenInfo@CInputDialExperienceManager@@UAEJXZ.c)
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
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPAUHSTRING__@@11PAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1025B3FF (-RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 *     ??$SetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJUPoint@63@PAPAUIInspectable@@@Z1@Z @ 0x1028C7CF (--$SetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAU.c)
 */

void *__thiscall CInputDialExperienceManager::SendOnScreenPositionUpdate(
        CInputDialExperienceManager *this,
        struct tagPOINT a2)
{
  int v3; // esi
  void *v4; // eax
  void *v5; // esi
  int v6; // eax
  int v7; // ecx
  int v8; // edx
  int v9; // eax
  const unsigned __int16 *v11; // [esp+0h] [ebp-78h]
  const unsigned __int16 *v12; // [esp+0h] [ebp-78h]
  HSTRING v13; // [esp+0h] [ebp-78h]
  unsigned __int16 **v14; // [esp+4h] [ebp-74h]
  unsigned __int16 **v15; // [esp+4h] [ebp-74h]
  struct Windows::Foundation::Collections::IPropertySet *v16; // [esp+4h] [ebp-74h]
  struct Windows::Foundation::Collections::IPropertySet *v17; // [esp+8h] [ebp-70h]
  int v18; // [esp+10h] [ebp-68h]
  int v19; // [esp+14h] [ebp-64h]
  const unsigned __int16 *v20; // [esp+18h] [ebp-60h] BYREF
  HSTRING v21; // [esp+1Ch] [ebp-5Ch] BYREF
  HSTRING_HEADER v22; // [esp+20h] [ebp-58h] BYREF
  HSTRING_HEADER v23; // [esp+38h] [ebp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+50h] [ebp-28h] BYREF
  int v25; // [esp+64h] [ebp-14h]
  int v26; // [esp+74h] [ebp-4h]
  int retaddr; // [esp+7Ch] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    205,
    "PositionUpdate: x=%d,y=%d",
    a2.x,
    a2.y);
  v21 = 0;
  v26 = 0;
  v25 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  v3 = v25;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
  v4 = (void *)Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(
                 &v21,
                 v3,
                 (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp");
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    v20 = (const unsigned __int16 *)v21;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v20);
    v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, (PCWSTR *)off_10024E0C, v20, v11, v14);
    LOBYTE(v26) = 2;
    *(float *)&v18 = (float)a2.x;
    *(float *)&v19 = (float)a2.y;
    v5 = (void *)Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<Windows::Foundation::Point>(
                   (Windows::Internal::ShellHelpers::PropertySetHelper *)&v20,
                   *(HSTRING *)(v6 + 20),
                   v7,
                   v18,
                   v19);
    LOBYTE(v26) = 1;
    if ( (int)v5 >= 0 )
    {
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, (PCWSTR *)off_10024E34, v20, v12, v15);
      LOBYTE(v26) = 3;
      v5 = (void *)ExperienceManagerUtils::RaiseReactivatedEvent(
                     *((_DWORD *)this + 40),
                     *((_DWORD *)this + 19),
                     *((ExperienceManagerUtils **)this + 17),
                     *((HSTRING *)this + 18),
                     *(HSTRING *)(v9 + 20),
                     v21,
                     0,
                     v13,
                     v16,
                     v17);
      if ( (int)v5 >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v8 = 1243;
    }
    else
    {
      v8 = 1240;
    }
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v5,
      (unsigned int)v12,
      (const char *)v15,
      (int)v17);
LABEL_9:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    1236,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v4,
    (unsigned int)v11,
    (const char *)v14,
    (int)v17);
LABEL_10:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
  return v5;
}
