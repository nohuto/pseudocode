/*
 * XREFs of ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJEPAPAUIInspectable@@@ZE@Z @ 0x1024E61C
 * Callers:
 *     ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EAGJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x100A0A50 (-OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EAGJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?Hide@CPenWorkspaceExperienceManager@@AAEJ_N@Z @ 0x10250FB8 (-Hide@CPenWorkspaceExperienceManager@@AAEJ_N@Z.c)
 *     ?GetSeralizedPropertysetAndActivateOptions@@YGJPBGPAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PAPAUIBuffer@Streams@Storage@4@PAW4ACTIVATEOPTIONSINTERNAL@@@Z @ 0x1025AC4D (-GetSeralizedPropertysetAndActivateOptions@@YGJPBGPAUIPropertySet@Collections@Foundation@Windows.c)
 *     ?InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AAEJPAPAUIBuffer@Streams@Storage@Windows@@@Z @ 0x10315105 (-InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AAEJPAPAUIBuffe.c)
 *     ?ShowAddFolderSuggestions@CStorageLibraryUI@@UAGJPAU?$IVectorView@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@IW4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@5@PAUHSTRING__@@PAW4AddFolderSuggestionCompleteType@785@PAPAU2345@@Z @ 0x103B33A0 (-ShowAddFolderSuggestions@CStorageLibraryUI@@UAGJPAU-$IVectorView@PAUIStorageFolder@Storage@Wind.c)
 * Callees:
 *     ?SetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@PAUIPropertyValue@Foundation@4@@Z @ 0x1009FD14 (-SetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@PAUIPropertyValue.c)
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1009FDB8 (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV-$ComPtr.c)
 *     ?GetPropertyValueFactory@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAPAUIPropertyValueStatics@Foundation@4@@Z @ 0x1009FDE8 (-GetPropertyValueFactory@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAPAUIPropertyValu.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??_9IPropertyValueStatics@Foundation@Windows@@$BEE@AG @ 0x1015B95A (--_9IPropertyValueStatics@Foundation@Windows@@$BEE@AG.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAPAUIInspectable@@XZ @ 0x101A3B3B (--B-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAPAUIInspect.c)
 */

int __thiscall Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING a2,
        int a3,
        int a4)
{
  Windows::Internal::ShellHelpers::PropertySetHelper *v5; // ecx
  void *PropertyValueFactory; // eax
  int v7; // esi
  struct Windows::Foundation::IPropertyValueStatics *v8; // esi
  void *v9; // eax
  void *v10; // eax
  unsigned int v12; // [esp+0h] [ebp-2Ch]
  const char *v13; // [esp+4h] [ebp-28h]
  int v14; // [esp+8h] [ebp-24h]
  CHostExperienceManager **v15; // [esp+10h] [ebp-1Ch] BYREF
  CHostExperienceManager *v16; // [esp+14h] [ebp-18h] BYREF
  struct Windows::Foundation::IPropertyValue *v17; // [esp+18h] [ebp-14h] BYREF
  struct Windows::Foundation::IPropertyValueStatics *v18[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v19; // [esp+28h] [ebp-4h]
  int retaddr; // [esp+30h] [ebp+4h]

  v18[0] = 0;
  v19 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v18);
  PropertyValueFactory = (void *)Windows::Internal::ShellHelpers::PropertySetHelper::GetPropertyValueFactory(v5, v18);
  v7 = (int)PropertyValueFactory;
  if ( (int)PropertyValueFactory >= 0 )
  {
    v16 = 0;
    LOBYTE(v19) = 1;
    v8 = v18[0];
    v15 = &v16;
    Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IInspectable>>::operator IInspectable * *(&v15);
    v9 = (void *) __stdcall Windows::Foundation::IPropertyValueStatics::`vcall'{68,{flat}}((int)v8);
    v7 = (int)v9;
    if ( (int)v9 >= 0 )
    {
      v17 = 0;
      LOBYTE(v19) = 2;
      v10 = (void *)Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v16, (int)&v17);
      v7 = (int)v10;
      if ( (int)v10 >= 0 )
      {
        v7 = Windows::Internal::ShellHelpers::PropertySetHelper::SetPropVal(this, a2, v17);
        if ( v7 >= 0 )
          v7 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          84,
          retaddr,
          (wil::details::in1diag3 *)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
          v10,
          v12,
          v13,
          v14);
      }
      LOBYTE(v19) = 1;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        82,
        retaddr,
        (wil::details::in1diag3 *)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
        v9,
        v12,
        v13,
        v14);
    }
    LOBYTE(v19) = 0;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v16);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      80,
      retaddr,
      (wil::details::in1diag3 *)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
      PropertyValueFactory,
      v12,
      v13,
      v14);
  }
  v19 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v18);
  return v7;
}
