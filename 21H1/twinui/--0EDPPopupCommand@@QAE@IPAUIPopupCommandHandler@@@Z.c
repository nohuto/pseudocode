/*
 * XREFs of ??0EDPPopupCommand@@QAE@IPAUIPopupCommandHandler@@@Z @ 0x10355802
 * Callers:
 *     ??$Make@VEDPPopupCommand@@ABKPAVEDPNotificationHost@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VEDPPopupCommand@@@12@ABK$$QAPAVEDPNotificationHost@@@Z @ 0x103554FF (--$Make@VEDPPopupCommand@@ABKPAVEDPNotificationHost@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VEDPP.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommand@@@WRL@Microsoft@@QAE@XZ @ 0x101A9A18 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommand@@@WRL@Microsoft@@QAE@XZ.c)
 */

EDPPopupCommand *__thiscall EDPPopupCommand::EDPPopupCommand(
        EDPPopupCommand *this,
        unsigned int a2,
        struct IPopupCommandHandler *a3)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand>(this);
  *((_DWORD *)this + 3) = a2;
  *(_DWORD *)this = &EDPPopupCommand::`vftable';
  *((_DWORD *)this + 4) = a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 4);
  return this;
}
