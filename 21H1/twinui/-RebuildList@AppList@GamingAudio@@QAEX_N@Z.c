/*
 * XREFs of ?RebuildList@AppList@GamingAudio@@QAEX_N@Z @ 0x10279D37
 * Callers:
 *     ?GetAudioActiveSessionDetails@GamingOverlayExperienceManager@@UAGJPAPAU?$IVectorView@H@Collections@Foundation@Windows@@PAPAU?$IVectorView@PAUHSTRING__@@@345@0000@Z @ 0x1026DD50 (-GetAudioActiveSessionDetails@GamingOverlayExperienceManager@@UAGJPAPAU-$IVectorView@H@Collectio.c)
 *     ?OnSessionCreated@AppList@GamingAudio@@UAGJPAUIAudioSessionControl@@@Z @ 0x10271860 (-OnSessionCreated@AppList@GamingAudio@@UAGJPAUIAudioSessionControl@@@Z.c)
 *     ?add_AudioActiveSessionChanged@GamingOverlayExperienceManager@@UAGJPAU?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@H@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10276910 (-add_AudioActiveSessionChanged@GamingOverlayExperienceManager@@UAGJPAU-$ITypedEventHandler@PAUIG.c)
 *     ?RelaySessionExpired@SessionInfoItem@GamingAudio@@QAEXXZ @ 0x10279D7B (-RelaySessionExpired@SessionInfoItem@GamingAudio@@QAEXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100AEDE0 (--1-$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cc9727e7020572112e021839dee94128___ @ 0x1013E4DE (Windows--Internal--ComTaskPool--QueueTask__lambda_cc9727e7020572112e021839dee94128___.c)
 */

void __thiscall GamingAudio::AppList::RebuildList(GamingAudio::AppList *this, bool a2)
{
  int v3; // ecx
  GamingAudio::AppList *v4; // [esp+4h] [ebp-Ch] BYREF
  bool v5; // [esp+8h] [ebp-8h]
  GamingAudio::AppList *v6; // [esp+Ch] [ebp-4h] BYREF

  v6 = this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v6);
  v4 = this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v4);
  v5 = a2;
  Windows::Internal::ComTaskPool::QueueTask__lambda_cc9727e7020572112e021839dee94128___(v3, (int)&v4);
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>((int *)&v4);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
}
