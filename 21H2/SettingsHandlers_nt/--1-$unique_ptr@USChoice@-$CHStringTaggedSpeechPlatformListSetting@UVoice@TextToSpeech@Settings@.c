/*
 * XREFs of ??1?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x1800C29A4
 * Callers:
 *     _SystemSettings::Speech::CSpeechRecognizerSetting::_initializeChoicesAndDefault_::_1_::dtor$4 @ 0x180236A1D (_SystemSettings--Speech--CSpeechRecognizerSetting--_initializeChoicesAndDefault_--_1_--dtor$4.c)
 *     _SystemSettings::Speech::CTextToSpeechVoiceSetting::_initializeChoicesAndDefault_::_1_::dtor$4 @ 0x180236A77 (_SystemSettings--Speech--CTextToSpeechVoiceSetting--_initializeChoicesAndDefault_--_1_--dtor$4.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SChoice>>::~unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SChoice>>(
        HSTRING **a1)
{
  HSTRING *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    WindowsDeleteString(v1[2]);
    v1[2] = 0LL;
    WindowsDeleteString(v1[1]);
    v1[1] = 0LL;
    WindowsDeleteString(*v1);
    *v1 = 0LL;
    operator delete(v1);
  }
}
