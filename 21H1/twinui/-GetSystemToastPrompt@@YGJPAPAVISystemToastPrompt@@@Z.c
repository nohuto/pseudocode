/*
 * XREFs of ?GetSystemToastPrompt@@YGJPAPAVISystemToastPrompt@@@Z @ 0x102FC8A1
 * Callers:
 *     ?ToastPromptForChkDsk@CAutoPlayUI@@UAGJPBGPAH1@Z @ 0x101C9EF0 (-ToastPromptForChkDsk@CAutoPlayUI@@UAGJPBGPAH1@Z.c)
 *     ?s_ShowToastThreadProc@CAutoPlayHandlerChooser@@CGKPAX@Z @ 0x101CDB10 (-s_ShowToastThreadProc@CAutoPlayHandlerChooser@@CGKPAX@Z.c)
 *     ?_ShowToast@CRunningShareUI@@AAEJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x1036B827 (-_ShowToast@CRunningShareUI@@AAEJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z.c)
 * Callees:
 *     ??$Make@VCSystemToastPrompt@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCSystemToastPrompt@@@12@XZ @ 0x102FC478 (--$Make@VCSystemToastPrompt@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCSystemToastPrompt@@@12@X.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VISystemToastPrompt@@U?$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAUIInspectable@@@Foundation@Windows@@U?$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAVToastDismissedEventArgs@234@@67@U?$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAVToastFailedEventArgs@234@@67@@Details@WRL@Microsoft@@UAGKXZ @ 0x102FCBB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VISys_ea_102FCBB0.c)
 */

int __thiscall GetSystemToastPrompt(CSystemToastPrompt **this)
{
  CSystemToastPrompt **v2; // eax
  CSystemToastPrompt *v3; // edx
  CSystemToastPrompt *v4; // eax
  CSystemToastPrompt *v6; // [esp+4h] [ebp-4h] BYREF

  v2 = Microsoft::WRL::Details::Make<CSystemToastPrompt,>(&v6);
  v3 = *v2;
  *v2 = 0;
  v4 = v6;
  *this = v3;
  if ( v4 )
  {
    v6 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISystemToastPrompt,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>>::Release(v4);
    v3 = *this;
  }
  return v3 != 0 ? 0 : -2147024882;
}
