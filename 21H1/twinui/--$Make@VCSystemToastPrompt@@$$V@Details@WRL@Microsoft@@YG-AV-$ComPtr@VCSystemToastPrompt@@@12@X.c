/*
 * XREFs of ??$Make@VCSystemToastPrompt@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCSystemToastPrompt@@@12@XZ @ 0x102FC478
 * Callers:
 *     ?GetSystemToastPrompt@@YGJPAPAVISystemToastPrompt@@@Z @ 0x102FC8A1 (-GetSystemToastPrompt@@YGJPAPAVISystemToastPrompt@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CSystemToastPrompt@@QAE@XZ @ 0x102FC53E (--0CSystemToastPrompt@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VISystemToastPrompt@@U?$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAUIInspectable@@@Foundation@Windows@@U?$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAVToastDismissedEventArgs@234@@67@U?$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAVToastFailedEventArgs@234@@67@@Details@WRL@Microsoft@@UAGKXZ @ 0x102FCBB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VISys_ea_102FCBB0.c)
 */

CSystemToastPrompt **__thiscall Microsoft::WRL::Details::Make<CSystemToastPrompt,>(CSystemToastPrompt **this)
{
  CSystemToastPrompt *v2; // eax
  CSystemToastPrompt *v3; // edi

  *this = 0;
  v2 = (CSystemToastPrompt *)operator new(0x6Cu);
  if ( v2 )
  {
    v3 = CSystemToastPrompt::CSystemToastPrompt(v2);
    if ( *this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISystemToastPrompt,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>>::Release(*this);
    *this = v3;
  }
  return this;
}
