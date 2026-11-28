/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISoftLandingUiaSearch@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AC468
 * Callers:
 *     ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UAGJPAUIApplicationView@@PAPAU2@@Z @ 0x100D9280 (-GetAdjacentHalfSnappedView@CShellSnapComponent@@UAGJPAUIApplicationView@@PAPAU2@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@@WRL@Microsoft@@QAE@XZ @ 0x1037CD60 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@@WRL.c)
 *     ??0CSnappedWindowModel@@QAE@XZ @ 0x1038D1B2 (--0CSnappedWindowModel@@QAE@XZ.c)
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@AA_N@Details@WRL@Microsoft@@YGJPAPAUISoftLandingUiaSearch@@AA_N@Z @ 0x103960DE (--$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@AA_N@Details@WRL@Microsoft@.c)
 *     ??$MakeAndInitialize@VCSoftLandingXmlParser@@UISoftLandingXmlParser@@$$V@Details@WRL@Microsoft@@YGJPAPAUISoftLandingXmlParser@@@Z @ 0x10396182 (--$MakeAndInitialize@VCSoftLandingXmlParser@@UISoftLandingXmlParser@@$$V@Details@WRL@Microsoft@@.c)
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@YGJPAPAUISoftLandingUiaSearch@@@Z @ 0x1039DE95 (--$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ??0IRudeWindowManagerEvents@@QAE@XZ @ 0x100A9CF3 (--0IRudeWindowManagerEvents@@QAE@XZ.c)
 */

IRudeWindowManagerEvents *__thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISoftLandingUiaSearch>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISoftLandingUiaSearch>(
        IRudeWindowManagerEvents *this)
{
  IRudeWindowManagerEvents *result; // eax

  IRudeWindowManagerEvents::IRudeWindowManagerEvents(this);
  *(_DWORD *)this = &Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *>::`vftable';
  result = this;
  *((_DWORD *)this + 2) = 1;
  return result;
}
