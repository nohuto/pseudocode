/*
 * XREFs of ??$MakeAndInitialize@VCSoftLandingExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@@Z @ 0x10103DAE
 * Callers:
 *     _SoftLandingExperienceManager_CreateInstance@8 @ 0x10103D60 (_SoftLandingExperienceManager_CreateInstance@8.c)
 * Callees:
 *     ?RuntimeClassInitialize@CSoftLandingExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x1010223C (-RuntimeClassInitialize@CSoftLandingExperienceManager@@QAEJPAUIServiceProvider@@@Z.c)
 *     ??0CSoftLandingExperienceManager@@QAE@XZ @ 0x10103E25 (--0CSoftLandingExperienceManager@@QAE@XZ.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UIImmersiveRawInputKeyboardNotification@@UISoftLandingExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UIImmersiveRawInputKeyboardNotification@@UISoftLandingExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@Windows@@@123@ABU_GUID@@PAPAX@Z @ 0x1011EC7C (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIImmersiveRawInp.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UIImmersiveRawInputKeyboardNotification@@UISoftLandingExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1011F180 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIImmersiveRawInpu.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingExperienceManager,IInspectable,IServiceProvider * &>(
        _DWORD *a1,
        struct IServiceProvider **a2)
{
  CSoftLandingExperienceManager *v4; // eax
  struct EventRegistrationToken *v5; // esi
  void *v6; // edi

  *a1 = 0;
  v4 = (CSoftLandingExperienceManager *)operator new(0x130u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v4 )
    return -2147024882;
  v5 = (struct EventRegistrationToken *)CSoftLandingExperienceManager::CSoftLandingExperienceManager(v4);
  v6 = CSoftLandingExperienceManager::RuntimeClassInitialize(v5, *a2);
  if ( (int)v6 >= 0 )
    v6 = (void *)Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>>(
                   (CFileExtensionVector *)v5,
                   (int)a1);
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::Release(v5);
  return (int)v6;
}
