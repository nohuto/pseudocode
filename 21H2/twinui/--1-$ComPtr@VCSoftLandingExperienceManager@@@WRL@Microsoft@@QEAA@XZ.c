/*
 * XREFs of ??1?$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18022257C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CSoftLandingExperienceManager_IInspectable_IServiceProvider___&__::_1_::dtor$2 @ 0x1800F734F (_Microsoft--WRL--Details--MakeAndInitialize_CSoftLandingExperienceManager_IInspectable_IServiceP.c)
 *     __lambda_c08054b7528f3c6cf46a64918999e337_::operator()_::_1_::dtor$0 @ 0x18022293D (__lambda_c08054b7528f3c6cf46a64918999e337_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UIImmersiveRawInputKeyboardNotification@@UISoftLandingExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180096300 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIImmersiveRawInpu.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CSoftLandingExperienceManager>::~ComPtr<CSoftLandingExperienceManager>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::Release(result);
  }
  return result;
}
